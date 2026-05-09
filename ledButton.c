void main() {
    TRISB = 0x00;        // PORTB ke output banano holo (LED er jonno)
    TRISC = 0xFF;        // PORTC ke input banano holo (Button er jonno)
    PORTB = 0x00;        // ?????? ?? LED ?? ?????

    while(1) {
        // Jodi RC4 pin-e button tipa hoy (Logic High)
        if (PORTC.F4 == 1) {
            Delay_ms(100);      // Debounce delay: ektu shomoy deya jate signal sthir hoy

            if (PORTC.F4 == 1) { // Confirm kora je button ekhono tipa obosthay ache
                PORTB.F0 = ~PORTB.F0; // Yellow LED toggle (On thakle Off, Off thakle On)
                PORTB.F1 = ~PORTB.F1; // Green LED toggle

                // Button chede na deya porjonto ekhanei bose thakbe (Wait loop)
                while(PORTC.F4 == 1);
            }
        }
    }
}