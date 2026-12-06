# Changelog

## [2.2.1]

### Added

- Added a server-synchronized timeout countdown to the Multiplayer Sync waiting screen.

### Changed

- Stopped vehicle repair, refuel, and rearm workers when no living vehicles have
  service tickets remaining. Immediate service now respects existing ticket counts.
- Consolidated Vehicle Mine Jammer checks into one shared handler instead of
  scanning all mines every frame for each synchronized vehicle.

### Fixed

- Fixed Multiplayer Sync waiting for an unset readiness flag and prevented late
  clients from being locked after the start gate releases.
- Fixed Infantry Spawner exceeding its respawn ticket count and creating empty
  groups when no slots are available. Both spawners now permanently stop when
  an opposing unit enters their deactivation radius.
- Fixed Vehicle Mine Jammer ignoring its Radius setting and overlapping jammers
  re-enabling each other's mines.
- Fixed **No** in the Create Minefield editor warning still creating the large
  preview; subsequent previews no longer reuse the previous response.

## [2.1.0]

### Added

- Added **Vehicle Spawner** with weighted vehicle and optional custom crew
  class lists, crew side, alive-vehicle limit, spawn interval, respawn tickets,
  enemy deactivation radius, and a custom expression for each spawn.
- Added patrol, connected Spawner Waypoint, and no-waypoint vehicle behaviors.
  Vehicles with a route face the first waypoint when spawned.

### Changed

- Allowed Spawner Waypoints to connect to Vehicle Spawner as well as Infantry
  Spawner.

### Fixed

- Corrected the camera target when Anti-Troll throws a unit.

## [2.0.1]

### Changed

- Added a check for targetted event for vehicle repair to skip if a vehicle has
  no hitpoints (this happens with a vehicle that can be alive, but has no physical model).

## [2.0.0]

### Added

- Added 21 public scripting functions for artillery, Anti-Troll punishments,
  map locations, datalink targets, respawn positions, flares, healing,
  lightning, inventory, speed limits, and vehicle service.
- Added `meh_modules_fnc_inventorySync_addInventory` to register dynamically
  created containers from the server.

### Changed

- Changed Infantry Spawner waypoints to linked chains with relative **Branch
  Chance** weights instead of waypoint indices. Existing waypoint layouts
  must be reconnected and configured for the new routing system.
- Refactored Inventory Sync to initialize linked containers as a batch and
  use one server-side handler polling every 0.25 seconds. Empty crates now
  synchronize correctly.
- Extracted timed artillery, flare, lightning, healing, and vehicle service
  operations into reusable functions and converted relevant loops to
  scheduled sleeps.
- Localized editor categories, attributes, option names, compatibility flag
  choices, capture HUD labels, and runtime messages through stringtables.
- Updated the descriptions of all 42 modules to explain their purpose,
  trigger support, and execution scope.
- Replaced selected magic numbers with named constants and cleaned up HEMTT
  diagnostics and unused stringtable entries.

### Removed

- Removed Inventory Sync's **Save Location** and **Refresh Rate** attributes.
  Inventory persistence is server-only; script-created containers must be
  registered on the server.

### Fixed

- Corrected the Register Teleporter name tooltip.

## [1.9.7] - 2026-07-05

### Added

- Added the **Change Sides** module.

## [1.9.6] - 2026-07-01

### Added

- Added an option to toggle the Capture Point System UI.

### Fixed

- Reverted an update that broke the capture-point UI, then fixed the UI toggle
  and capture taking twice as long on July 2.
- Clarified that the configured capture time covers a neutral capture or an
  owned-point decapture; a full flip takes twice that time.

## [1.9.5] - 2026-05-25

### Added

- Added **World Time Scale** with separate day and night durations based on
  real-world time.

## [1.9.4] - 2026-05-07

### Added

- Added the capture-point UI.

### Changed

- Reworked the UI data structure.

## [1.9.3] - 2026-05-04

### Added

- Added Capture Point System modules.

### Changed

- Optimized several modules.

## [1.9.2] - 2026-01-20

### Changed

- Allowed Vehicle Rearm to rearm static weapons and optimized code performance.

## [1.9.1] - 2025-08-21

### Added

- Added **Inventory Sync**, which synchronizes crates sharing an identifier
  and saves their contents between missions.
- Added support for merging editor-placed container inventories before
  synchronization in an August 23 hotfix.

### Fixed

- Fixed an Earthquake module race condition when it runs without a trigger at
  mission start in an August 24 hotfix.

## [1.9.0] - 2025-05-04

### Added

- Added experimental **Map Animation Start** and **Map Animation Add** modules.

## [1.8.1] - 2025-05-04

### Changed

- Improved the Fade Screen tooltip and added font, size, and color options to
  Intro Text.

## [1.8.0] - 2025-04-30

### Added

- Added cinematic **Fade Screen** and **Intro Text** modules.
- Allowed Infantry Spawner to garrison editor-placed buildings with building
  positions (April 26).

### Fixed

- Fixed the missing Intro Text icon in a same-day hotfix.

## [1.7.0] - 2025-02-22

### Added

- Added **Vehicle Service Station**; a March 24 update added its icon,
  adjustable area height, and optional global map markers.
- Added a workaround for an engine `createUnit` issue in Infantry Spawner
  (March 26).

### Changed

- Renamed the individual repair, rearm, and refuel modules to **Vehicle
  Auto-Repair/Rearm/Refuel** and made them toggleable with repeatable triggers.
- Added a per-tick fuel amount setting to vehicle service.

## [1.6.0] - 2025-02-09

### Added

- Added **Earthquake Epicenter**, **Earthquake Damage Area**, and **Create Map
  Location**.

### Changed

- Moved earthquake modules into their own editor category (February 13).
- Skipped paradrop processing for units no longer in the troop transport when
  the leader executes the paradrop (February 17).

### Fixed

- Fixed triggers not connecting to Delete Respawn Position (February 13).

## [1.5.0] - 2025-01-26

### Added

- Added **Vehicle Fuel Coefficient**, **Create Remote Target**, and **Clear Map
  Location Names**.

### Changed

- Updated the Lightning Storm module icon.

### Fixed

- Fixed Infantry Spawner exceeding its unit limit at mission start when
  waiting for full squads was disabled (earlier on January 26).
- Fixed the teleporter failing to find synchronized vehicles (January 29).
- Fixed Communication Jammer map/GPS controls sometimes being null and reset
  jamming when its source is removed or destroyed (January 31).

## [1.4.0] - 2025-01-25

### Added

- Added **Vehicle Repair** and reworked **Communication Jammer**.

### Fixed

- Removed an unnecessary negation in module scripting.

## [1.3.0] - 2025-01-19

### Added

- Added **Infantry Spawner** and **Spawner Waypoint**.

### Changed

- Switched Vehicle Rearm and Vehicle Refuel to slider-time controls.

### Fixed

- Corrected Multiplayer Sync function calls.

## [1.2.0] - 2025-01-05

### Added

- Added a Discord link to the editor top bar.

### Changed

- Removed the “Effect” prefix from some module names, updated 3D module
  labels, and enlarged the Paradrop Vehicle expression box.

## [1.0.0] - 2024-12-28

### Added

- Added 3D markers for modules in the editor (December 28).
- Added **Change Flag** with ACE, S.O.G., Spearhead 1944, and CUP
  compatibility (December 2).

### Fixed

- Corrected configuration inheritance for Change Flag compatibility.

## [0.8.2] - 2024-08-19

### Added

- Added trailing smoke to Paradrop Troop Transport.
- Added **Anti-Troll** in November to punish teamkilling and team damage.
- Added **Flare Launcher** in November to launch flares at configurable
  intervals.

### Changed

- Redesigned the teleporter menu in November.

### Fixed

- Fixed the teleporter menu IDD and Lightning Storm's randomness setting in
  November.

## [0.8.0] - 2024-08-18

### Added

- Added **Healing Area** and **Paradrop Troop Transport**.

## [0.7.4] - 2024-03-01

### Changed

- Sorted teleport destinations alphabetically instead of by creation order.

## [0.7.2] - 2023-12-23

### Changed

- Improved version-mismatch messages and teleporter placement, including
  safer teleporting onto buildings and carriers.
- Switched Move On Combat to the `CombatModeChanged` event handler and showed
  player version warnings only when the mission contains Modules Enhanced
  modules (December 24).

## [0.7.1] - 2023-12-05

### Added

- Added smoke variants and vanilla voice communication jamming.

## [0.7.0] - 2023-11-23

### Added

- Added **Communication Jammer**, supporting moving jamming sources and
  distance-based interference with maps, GPS, and chat.

## [0.6.4] - 2023-11-22

### Fixed

- Fixed the Trap Inventory event handler.

## [0.6.3] - 2023-11-22

### Changed

- Updated XEH file extensions for HEMTT compilation.

## [0.6.2] - 2023-11-22

### Added

- Added version checking and warnings and a Modules Enhanced top menu bar.

## [0.6.1] - 2023-11-16

### Changed

- Improved Register Teleporter and Lightning Storm descriptions.

### Fixed

- Allowed Register Teleporter to work without a synchronized object by
  creating a flag at its position; corrected teleporter side filtering.

## [0.6.0] - 2023-11-11

### Added

- Added **Multiplayer Sync** to wait for players to load before the mission
  proceeds or a server timeout occurs.

## [0.5.0] - 2023-11-04

### Added

- Added **Lightning Storm** and the Effects addon.

## [0.4.0] - 2023-10-25

### Added

- Added the teleporter system and **Register Teleporter**, with an interface
  that updates when destinations become unavailable.

### Fixed

- Made Trap Inventory explosions affect units inside vehicles.

## [0.3.2] - 2023-10-19

### Fixed

- Made global modules persist for players joining in progress.

## [0.3.0] - 2023-10-08

### Added

- Added **Create Minefield** with mine classes, density, side, and map marker
  settings.
- Added module argument and synchronization error tracking (October 14).

## [0.2.1] - 2023-10-07

### Changed

- Allowed AI to trigger Trap Inventory when ordered to open the inventory.

### Fixed

- Fixed checkbox attributes passing numbers instead of booleans.

## [0.2.0] - 2023-10-05

### Added

- Added **Fire**, **Smoke**, and **Lightpoint**, including live 3DEN previews
  for Fire and Smoke.
- The earlier September 30 beta notes introduced Ambient Artillery, Delete
  Respawn Position, Enable/Disable Gun Lights, Move On Combat, Paradrop
  Vehicle/Crate, Speed Limiter, Trap Inventory, Vehicle Rearm, and Vehicle
  Refuel; no version was specified for that update.
