ALIEN INVASION – UP/DOWN MOVEMENT + CONTINUOUS ALIENS

Controls:
  Arrow keys: move spaceship left, right, up and down
  SPACE: fire bullets
  R: restart after a win or loss

Gameplay:
  Aliens continuously appear from random positions along the top edge.
  Their falling speeds and horizontal drift vary.
  Each destroyed alien gives 10 points.
  WIN: destroy 20 aliens (score 200).
  LOSE: an alien reaches the bottom or collides with the spaceship.
  Press R to restart.

Open AlienInvasion.sln in Visual Studio. Select Debug | x64, build, then press
Ctrl+F5. Requires the C++ desktop development workload and MFC component.
The project uses Dynamic MFC and C++17. PlatformToolset is v145; if unavailable,
change Project Properties > General > Platform Toolset to the toolset installed
on your computer.

This version creates its frame programmatically and does not depend on a .rc
menu resource, avoiding the missing-menu issue in the earlier project.
