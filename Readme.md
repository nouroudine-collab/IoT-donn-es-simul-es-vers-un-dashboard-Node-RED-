# Émission de données simulées vers un dashboard

## Explication du fonctionnement

Ce projet est organisé en deux parties :
- **Simulation du montage Arduino avec TinkerCad**
- **Affichage et gestion des données sous Node-RED**

## Partie TinkerCad

Le montage réalisé regroupe les composants suivants :
- **Arduino Uno R3**
- **Capteur de température TMP36**
- **LED rouge**
- **Résistance de 220 Ω**
- **Breadboard**

Après le branchement, le capteur TMP36 simule une température comprise entre **-40 °C et 125 °C**.  
Si la température dépasse **30 °C**, la LED s’allume pour signaler l’alerte et la mesure apparaît sur le moniteur série.

## Partie Node-RED

Pour la partie Node-RED, nous avons :
- Importé et configuré les différents nœuds.
- Le nœud **inject** génère un signal numérique à intervalle régulier.
- Le nœud **function** simule des valeurs comprises entre **-40 °C et 125 °C** et transmet la donnée au dashboard (gauge, chart).
- Un nœud **debug** facilite la visualisation et la vérification des valeurs transmises.

Le dashboard permet donc de suivre la température en temps réel et de visualiser les alertes.


## Lien vers le projet TinkerCad

https://www.tinkercad.com/things/2P8qYnHkp5A/editel?returnTo=%2Fdashboard&sharecode=qvXQ_Qn7vXcPhU7pOPFhHnEMXD240nB0tBpAQhdDi3g


## Le code Arduino complet et commenté





#  les schémas annoté du montage (capture TinkerCad) 

![](Images/image1.png)
![](Images/image2.png)

# Des captures d’écran de notre dashboard Node-RED en fonctionnement

![](Images/image3.png)
![](Images/image4.png)

