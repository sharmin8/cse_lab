unsigned char count;
unsigned char seg[] = {0x3F,0x06,0x5B,0x4F,0x66,0x6D,0x7D,0x07,0x7F,0x6F};

void main(){

  ADCON1 = 0x06;   // for PIC16F877A
  TRISB = 0x00;    // 7-seg connected to PORTB
  count = EEPROM_Read(0x00);
  if(count > 9) count = 0;

  while(1){

    PORTB = seg[count];   // display

    Delay_ms(1000);

    count++;

    if(count > 9) count = 0;
    EEPROM_Write(0x00, count);
    Delay_ms(20);
  }
}