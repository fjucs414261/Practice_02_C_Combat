#include <stdio.h>

int main() {
    int ap, al, dp, dl;
    int combat_count = 1;
    
    while (1) {
        scanf("%d %d %d %d", &ap, &al, &dp, &dl);
        
        // Check if all zeros (end of input)
        if (ap == 0 && al == 0 && dp == 0 && dl == 0) {
            break;
        }
        
        // Calculate damage to creatures
        int attacker_life_after = al - dp;
        int defender_life_after = dl - ap;
        
        // Determine combat result
        printf("Combat %d: ", combat_count);
        
        if (attacker_life_after <= 0 && defender_life_after <= 0) {
            printf("Sacrificed attack. Both vanished.");
        } 
        else if (attacker_life_after <= 0) {
            printf("Poor attack. Attacker vanished, but defender survived.");
        } 
        else if (defender_life_after <= 0) {
            printf("Well attack. Defender vanished, and attacker survived.");
        } 
        else {
            printf("Ineffective attack. Both survived.");
        }
        
        // Calculate damage to player
        if (defender_life_after <= 0 && attacker_life_after > 0) {
            int damage = ap - dl;
            if (damage < 0) damage = 0;
            printf(" Attacker caused %d damage(s) to opponent player.", damage);
        } 
        else {
            printf(" No damage caused.");
        }
        
        printf("\n");
        combat_count++;
    }
    
    return 0;
}