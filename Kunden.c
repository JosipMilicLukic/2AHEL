//# Kundenanforderung – Digitales Adressbuch
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//**Vornamen, den Nachnamen und die E-Mail-Adresse**
struct  Kontakt {
    char* vorname;
    char* nachname;
    char* email;
};


//**Eine einfache textbasierte Bedienung, bei der ich über die Tastatur auswählen kann**,
void menu() {
    int choice;
    int correct = 0;
    printf("=== Digitales Adressbuch ===\n\n");
    printf("1. Kontakt anlegen\n");
    printf("2. Kontakt suchen\n");
    printf("3. Kontakt bearbeiten\n");
    printf("4. Kontakt loeschen\n");
    printf("5. Alle Kontakte anzeigen\n");
    printf("6. Beenden\n");
    printf("Ihre Auswahl: ");
    scanf("%d", &choice);
    while (!correct) 
        printf("Ungueltige Auswahl.");
    return choice;
}

//Create
void create(char* vorname, char* nachname, char* email, int i) {
    printf("Vorname: ");
    scanf("%s", vorname[i]);
    printf("Nachname: ");
    scanf("%s", nachname[i]);
    printf("E-Mail: ");
    scanf("%s", email[i]);

    i++;
}

//**Kontaktdaten unkompliziert erfassen**


//**Überblick über sämtliche** 
//**suche ich allerdings nach einer bestimmten Person. Da bei uns manche Kunden denselben Vor- und Nachnamen haben, wäre es wahrscheinlich sinnvoll, einen Kontakt anhand seiner E-Mail-Adresse finden** 
//**nicht passieren, dass ich versehentlich zwei Kontakte mit derselben E-Mail-Adresse anlege.**
//**vorhandenen Daten einfach korrigieren**
//**Kontakte benötige ich irgendwann überhaupt nicht mehr**. 
//**Start des Programms stelle ich mir eine Art Übersicht vor, aus der ich auswählen kann, was ich gerade machen möchte. Sobald ich mit einer Tätigkeit fertig bin, möchte ich wieder zu dieser Übersicht zurückkehren**.
//**dauerhafte Speicherung der Daten, ein Austausch mit anderen Programmen oder eine automatische Synchronisierung zwischen mehreren Computern sind vorerst nicht erforderlich**. 
//**einfach zu bedienen ist und auch dann noch zuverlässig funktioniert**

//**kleines Computerprogramm**
int main () {

   return 0;
}