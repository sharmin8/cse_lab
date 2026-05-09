void main() {
    TRISD = 0x00; // PORTD ?????? ?????? ???
    while(1) {
        PORTD = 0x01; Delay_ms(50);
        PORTD = 0x02; Delay_ms(50);
        PORTD = 0x04; Delay_ms(50);
        PORTD = 0x08; Delay_ms(50);
    }
}