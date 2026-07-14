#include <WiFi.h>
unsigned long lastScanTime = 0;
const unsigned long scanInterval = 10000 ; 
void setup() {
  Serial.begin(115200);

  //Intialize Wi-Fi & start scanning
  WiFi.mode(WIFI_STA); //Set Wi-Fi to stationary 
  WiFi.disconnect(); //Disconnect the Wi-Fi driver from any pervious connections 
  delay(100);
  scanWiFi();
  lastScanTime = millis() ; 

}
void scanWiFi(){
  Serial.println("Scanning For Wi-Fi Networks...");
  int n = WiFi.scanNetworks(); // Start network scan (This will be the no. of networks found)

  if (n==0){
    Serial.println("No Networks Found !!");
  } else {
    Serial.print(n);
    Serial.println(" Networks Found :");
    for (int i=0 ; i<n ; ++i){
      //Print SSID , RSSI & Security for each network
      Serial.print(i+1);
      Serial.print(": ");
      Serial.print(WiFi.SSID(i));
      Serial.print(" (");
      Serial.print(WiFi.RSSI(i));
      Serial.print(" dBm)");
      Serial.print("| Ch:");
      Serial.print(WiFi.channel(i));
      wifi_auth_mode_t ENC = WiFi.encryptionType(i) ;
      switch(ENC) {
        case WIFI_AUTH_OPEN :
            Serial.println("(OPEN)");
            break ; 
        case WIFI_AUTH_WEP :
            Serial.println("(WEP)");
            break ; 
        case WIFI_AUTH_WPA_PSK :
            Serial.println("(WPA)");
            break ; 
        case WIFI_AUTH_WPA2_PSK :
            Serial.println("(WPA2)");
            break ; 
        case WIFI_AUTH_WPA_WPA2_PSK :
            Serial.println("(WPA/WPA2)");
            break ; 
        case WIFI_AUTH_WPA3_PSK :
            Serial.println("(WPA3)");
            break ; 
        default :
            Serial.println("Unkown Encryption");
            break ; 
      }
    }
  }


}
void loop() {
 if (millis() - lastScanTime >= scanInterval ){
  lastScanTime = millis() ; 
  scanWiFi();
 }
}
