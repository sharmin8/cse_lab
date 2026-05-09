void main()
{
  TRISD = 0x00;
  PORTD = 0x00;

  while(1) // Endless loop starts here
  {
    PORTD = 0b00000011;
    Delay_ms(500);
    PORTD = 0b00000110;
    Delay_ms(500);
    PORTD = 0b00001100;
    Delay_ms(500);
    PORTD = 0b00001001;
    Delay_ms(500);
  }
}