 #include<WiFi.h>

 /*const char* ssid = "informatica7";
 const char* password = "Info_@@7";*/

  const char* ssid = "WIZNET 150-293";
 const char* password = "delarosa22";
 WiFiServer serve(12345);
 WiFiClient cliente;
 
 //Ip
 //192.168.16.110


void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid,password);

  while(WiFi.status() != WL_CONNECTED){
    delay(1000);
    Serial.println("Conoctandose.....");

  }

  Serial.println("cliente conectado");
  Serial.println(WiFi.localIP());
  serve.begin();

}

void loop() {
  
  int r = random(0,255);

  if(!cliente || !cliente.connected() ){

      cliente = serve.available();
  }
  cliente.println(r);
  Serial.println(r);
  delay(1000);
}
