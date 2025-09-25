#  Émission de données simulées vers un dashboard (Node-RED)
## Objectifs 
Simuler l’envoi de données de capteurs à un tableau de bord en temps réel à l’aide de 
Node-RED. Vous devez créer un dispositif dans TinkerCad qui mesure un paramètre température et envoie cette information à un dashboard Node-RED via une émission simulée de données par port série. 

## Contexte 
Ce challenge introduit une première interaction entre un microcontrôleur et un système 
d’affichage temps réel. L’objectif est de simuler un système embarqué qui publie des 
données vers une interface graphique comme dans un vrai système IoT. 

## Composants requis (dans TinkerCad) 
* 1 Arduino Uno R3 
* 1 capteur de température ultrason HC-SR04 
* 1 LED (optionnelle pour l’alerte locale) 
* 1 Résistance (si besoin) 
* 1 Breadboard 

## Logique du programme (Arduino) 
1. Le microcontrôleur mesure en continu la valeur du capteur température. 
2. Il envoie la donnée toutes les secondes via le port série sous format lisible (ex. : 
température: 78 cm). 
3. Vous simulez cet envoi dans Node-RED avec le nœud "serial in" 
4. Les données doivent être affichées sur un dashboard Node-RED, sous forme de 
gauge ou graphique en temps réel. 
5. Bonus: si une valeur seuil est dépassée, afficher un message d’alerte sur le 
dashboard. 