void main() {
   TRISB=0x00;
   portb=0x00;
   
   while(1){
   if(portd.f0==1){
   delay_ms(30);
   if(portD.f0==1){
      portb.f2=1;
      portb.f0=1;
      portb.f1=0;
      
      while(portd.f0==1);
   }
   }
   
   if(portd.f1==1){
   delay_ms(30);
   if(portD.f1==1){
      portb.f2=1;
      portb.f0=0;
      portb.f1=1;
      
      while(portd.f1==1);
   }
   }
   
      if(portd.f2==1){
   delay_ms(30);
   if(portD.f2==1){
      portb.f2=0;
      portb.f0=0;
      portb.f1=0;

      while(portd.f2==1);
   }
   }
   }
}