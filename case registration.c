#include <stdio.h>

int main() {
    char caseName[50];
    char plaintiff[50];
    char defendant[50];
    char dateFiled[20];
    char hearingDate[20];

    printf("===== CASE REGISTRATION SYSTEM =====\n\n");

    printf("Geli Magaca Case-ka: ");
    fgets(caseName, sizeof(caseName), stdin);

    printf("Geli Qofka Case-ka keenay: ");
    fgets(plaintiff, sizeof(plaintiff), stdin);

    printf("Geli Qofka laga keenay Case-ka: ");
    fgets(defendant, sizeof(defendant), stdin);

    printf("Geli Waqtiga la keenay (tusaale: 01/01/2025): ");
    fgets(dateFiled, sizeof(dateFiled), stdin);

    printf("Geli Goorta Maxkamada la horgeynayo: ");
    fgets(hearingDate, sizeof(hearingDate), stdin);

    printf("\n===== CASE DETAILS =====\n");
    printf("Case Name: %s", caseName);
    printf("Case-ka keenay: %s", plaintiff);
    printf("Case-ka laga keenay: %s", defendant);
    printf("Waqtiga la keenay: %s", dateFiled);
    printf("Taariikhda Dhageysiga: %s", hearingDate);

    printf("\nCase-ka waa la diiwaangeliyay. Mahadsanid.\n");

    return 0;
}
