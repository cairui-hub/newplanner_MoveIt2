# Integration eines neuen Planers in MoveIt2

## Stichworte
MoveIt2, Planer, Integration

## Beschreibung
Dieses Projekt demonstriert zwei Methoden zur Integration neuer Planer in MoveIt2:

1. Ordner `Integrating a OMPL Planner into MoveIt2`:  
Es wird vorgestellt, wie ein Planer aus der geometric-Klasse von OMPL zu MoveIt2 hinzugefügt und konfiguriert werden kann.  
Diese Methode eignet sich für Planer, die bereits in OMPL implementiert, aber in MoveIt2 standardmäßig nicht aktiviert sind.
2. Ordner `Custom Planner Plugin for MoveIt 2 with LERP Example and Template`:  
Als Beispiel dient der einfache lerp-Planer, dessen Quellcode ursprünglich auf der MoveIt2-Website vorgestellt wurde. Der Planer wurde in diesem Projekt für ROS2 (Humble) migriert und als MoveIt2-Planer-Plugin implementiert.  
Diese Methode eignet sich für benutzerdefinierte Algorithmen, die nicht Teil von OMPL sind.

Beide Ansätze bieten eine solide Grundlage für die Erweiterung von MoveIt2 um neue Bewegungsplanungsmethoden, entweder durch Wiederverwendung vorhandener OMPL-Komponenten oder durch eigene Entwicklung.

## Nutzung
### Voraussetzungen
- Ubuntu 22.04
- ROS2 Humble
### OMPL-Planer hinzufügen
Eine detaillierte Anleitung befindet sich im Ordner `Integrating a OMPL Planner into MoveIt2`.
### Eigener Planer als Plugin (Lerp-Beispiel)
Für die Nutzung des lerp-Planers:
1. Klone dieses Repository in dein ROS 2 Workspace:
   ```bash
   cd ~/ros2_ws/src
   git clone https://github.com/cairui-hub/newplanner_MoveIt2.git
   ```
2. Baue das Paket und Quelle den Workspace:
   ```bash
   cd ~/ros2_ws
   colcon build --packages-select moveit_planners_lerp
   source install/setup.bash
   ```
3. Kopiere die Datei `lerp_planning.yaml` in dein MoveIt2-Konfigurationspaket.

Der `lerp`-Planer demonstriert exemplarisch, wie eigene Planer mit minimaler Funktionalität in MoveIt2 eingebunden werden können. Die gleiche Struktur kann für komplexere Planer verwendet werden.

## Unterstützung
Bei Fragen oder Problemen:

E-Mail: xilianglanling@gmail.com

## Beitragende
Das Projekt wurde abgeschlossen, aber Beiträge sind willkommen. 

## Autor:innen und Danksagung
Cairui Gao – Projektteil im Rahmen einer Masterarbeit an der RWTH Aachen

Besonderer Dank gilt:
- der offiziellen [MoveIt2-Webseite](https://moveit.picknik.ai/humble/doc/examples/creating_moveit_plugins/plugin_tutorial.html) und der CSDN-Community-Forum, die als zentrale Referenzquellen dienten.
  
## Lizenz
Dieses Projekt steht unter der BSD-3-Clause-Lizenz. Sie erlaubt eine freie Nutzung, Modifikation und Weiterverbreitung unter bestimmten Bedingungen.

## Projektstatus
🔒 Abgeschlossen – Dieses Projekt wurde im Rahmen einer Masterarbeit im Jahr 2025 durchgeführt und wird nicht mehr aktiv weiterentwickelt. 

📘 Der Quellcode steht weiterhin zu Referenz- und Forschungszwecken zur Verfügung.