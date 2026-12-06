#include <UrlEncode.h>

#include <WiFi.h>
#include <WiFiAP.h>
#include <WiFiClient.h>
#include <WiFiGeneric.h>
#include <WiFiMulti.h>
#include <WiFiSTA.h>
#include <WiFiScan.h>
#include <WiFiServer.h>
#include <WiFiType.h>
#include <WiFiUdp.h>
/*
    Proyecto ESP32 ( enviar mensaje por wifi) 
*/
#include<HTTPClient.h>

String NombreWifi = "WE ROBOTS";
String contraseña = "Antares-NCC-1701";

String apiKey="8174845";

String numeroPhone= "--";

void enviarMes(message)
{
  String url= "https://api.callmebot.com/whatsapp.php?phone="+numeroPhone+"&apikey="+apiKey+"&text="+urlEncode(message);
  HTTPClient http;
  http.begin(url);

  http.addHeader ("Content-Type","application/x-www-form-urlencoded");

  int httpResponseCode=http.POST(url);
}

void setup() 
{
  WiFi.begin(NombreWifi,contraseña);
  enviarMes("Si lees esto significa que el codigo funciono, si funciona no lo toques");
}

void loop() 
{


}
