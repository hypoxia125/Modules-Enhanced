![Modules Enhanced preview](https://i.imgur.com/NrstAKw.gif)

# Current Version - v2.0.0

Join the [Modules Enhanced Discord](https://discord.gg/dn4eGEf4m8).

[Module documentation](https://github.com/hypoxia125/Modules-Enhanced/wiki)

## What's New in v2.0

- Module descriptions now explain trigger support and whether they run on the server, on clients, or for players joining later. Editor labels and many in-game messages use stringtables.
- Infantry Spawner waypoints form linked chains with weighted branches instead of using waypoint indices.
- Inventory Sync shares updates through one server-side handler every 0.25 seconds, including when a crate is emptied. Script-created containers can join a shared inventory with a public function.
- 21 public scripting functions are available for artillery, lightning, map locations, vehicle service, and other mission systems. See the [Public Functions reference](https://github.com/hypoxia125/Modules-Enhanced/wiki/Public-Functions).

**Mission compatibility:** Reconnect existing Infantry Spawner waypoint setups as chains and set their branch weights. Inventory Sync now saves on the server only; its Save Location and Refresh Rate attributes were removed.

# Description

Modules Enhanced is an editor extension that seeks to provide useful new modules to the 3DEN editor as well as potentially fix/recreate broken, inconsistent, or outdated vanilla Arma 3 modules.

## Features

- Many new modules ranging from ambient artillery and paradropping vehicles to trapping inventories and creating mine jammers.
- Uses CBA's event system and per-frame handlers, plus scheduled scripts for timed effects.

For the full list, visit the [wiki](https://github.com/hypoxia125/Modules-Enhanced/wiki).

## Under the Hood

- Modules create a dependency: all clients must have the mod.
- Uses CBA event handlers and per-frame handlers where appropriate, with scheduled scripts for timed and repeating effects.
- Uses CBA's event system instead of `remoteExec`, with hooks for other mod makers.

## Have a Module You Want Added? Want to Help Contribute?

Visit the [GitHub Issues page](https://github.com/hypoxia125/Modules-Enhanced/issues) and put in a request.

## Current Module List

- [Ambient Artillery (Virtual)](https://github.com/hypoxia125/Modules-Enhanced/wiki/Ambient-Artillery-Virtual)
- [Anti-Troll](https://github.com/hypoxia125/Modules-Enhanced/wiki/Anti-Troll)
- [Capture Point System](https://github.com/hypoxia125/Modules-Enhanced/wiki/Capture-Point-System)
- [Change Flag](https://github.com/hypoxia125/Modules-Enhanced/wiki/Change-Flag)
- [Change Sides](https://github.com/hypoxia125/Modules-Enhanced/wiki/Change-Sides)
- [Clear Map Location Names](https://github.com/hypoxia125/Modules-Enhanced/wiki/Clear-Map-Location-Names)
- [Communication Jammer](https://github.com/hypoxia125/Modules-Enhanced/wiki/Communication-Jammer)
- [Create Capture Point](https://github.com/hypoxia125/Modules-Enhanced/wiki/Create-Capture-Point)
- [Create Map Location](https://github.com/hypoxia125/Modules-Enhanced/wiki/Create-Map-Location)
- [Create Minefield](https://github.com/hypoxia125/Modules-Enhanced/wiki/Create-Minefield)
- [Create Paradrop Troop Transport](https://github.com/hypoxia125/Modules-Enhanced/wiki/Create-Paradrop-Troop-Transport)
- [Create Remote Target](https://github.com/hypoxia125/Modules-Enhanced/wiki/Create-Remote-Target)
- [Delete Respawn Position](https://github.com/hypoxia125/Modules-Enhanced/wiki/Delete-Respawn-Position)
- [Earthquake Damage Area](https://github.com/hypoxia125/Modules-Enhanced/wiki/Earthquake-Damage-Area)
- [Earthquake Epicenter](https://github.com/hypoxia125/Modules-Enhanced/wiki/Earthquake-Epicenter)
- [Enable/Disable Gun Lights](https://github.com/hypoxia125/Modules-Enhanced/wiki/Enable-Disable-Gun-Lights)
- [Fade Screen](https://github.com/hypoxia125/Modules-Enhanced/wiki/Fade-Screen) - [cinematic module video tutorial](https://www.youtube.com/watch?v=9EKEoYdu75Y)
- [Fire](https://github.com/hypoxia125/Modules-Enhanced/wiki/Fire)
- [Flare Launcher](https://github.com/hypoxia125/Modules-Enhanced/wiki/Flare-Launcher)
- [Healing Area](https://github.com/hypoxia125/Modules-Enhanced/wiki/Healing-Area)
- [Infantry Spawner](https://github.com/hypoxia125/Modules-Enhanced/wiki/Infantry-Spawner)
- [Intro Text](https://github.com/hypoxia125/Modules-Enhanced/wiki/Intro-Text) - [cinematic module video tutorial](https://www.youtube.com/watch?v=9EKEoYdu75Y)
- [Inventory Sync](https://github.com/hypoxia125/Modules-Enhanced/wiki/Inventory-Sync)
- [Lightpoint](https://github.com/hypoxia125/Modules-Enhanced/wiki/Lightpoint)
- [Lightning Storm](https://github.com/hypoxia125/Modules-Enhanced/wiki/Lightning-Storm)
- [Map Animation Add](https://github.com/hypoxia125/Modules-Enhanced/wiki/Map-Animation-Add) - [cinematic module video tutorial](https://www.youtube.com/watch?v=9EKEoYdu75Y)
- [Map Animation Start](https://github.com/hypoxia125/Modules-Enhanced/wiki/Map-Animation-Start) - [cinematic module video tutorial](https://www.youtube.com/watch?v=9EKEoYdu75Y)
- [Move On Combat](https://github.com/hypoxia125/Modules-Enhanced/wiki/Move-On-Combat)
- [Multiplayer Sync](https://github.com/hypoxia125/Modules-Enhanced/wiki/Multiplayer-Sync)
- [Paradrop Vehicle/Crate](https://github.com/hypoxia125/Modules-Enhanced/wiki/Paradrop-Vehicle-Crate)
- [Register Teleporter](https://github.com/hypoxia125/Modules-Enhanced/wiki/Register-Teleporter)
- [Smoke](https://github.com/hypoxia125/Modules-Enhanced/wiki/Smoke)
- [Spawner Waypoint](https://github.com/hypoxia125/Modules-Enhanced/wiki/Spawner-Waypoint)
- [Speed Limiter](https://github.com/hypoxia125/Modules-Enhanced/wiki/Speed-Limiter)
- [Trap Inventory](https://github.com/hypoxia125/Modules-Enhanced/wiki/Trap-Inventory)
- [Vehicle Fuel Coefficient](https://github.com/hypoxia125/Modules-Enhanced/wiki/Vehicle-Fuel-Coefficient)
- [Vehicle Mine Jammer](https://github.com/hypoxia125/Modules-Enhanced/wiki/Vehicle-Mine-Jammer)
- [Vehicle Rearm](https://github.com/hypoxia125/Modules-Enhanced/wiki/Vehicle-Rearm)
- [Vehicle Refuel](https://github.com/hypoxia125/Modules-Enhanced/wiki/Vehicle-Refuel)
- [Vehicle Repair](https://github.com/hypoxia125/Modules-Enhanced/wiki/Vehicle-Repair)
- [Vehicle Service Station](https://github.com/hypoxia125/Modules-Enhanced/wiki/Vehicle-Service-Station)
- [World Time Scale](https://github.com/hypoxia125/Modules-Enhanced/wiki/World-Time-Scale)

For module setup and examples, visit the [wiki](https://github.com/hypoxia125/Modules-Enhanced/wiki).

### Other Mods

BF2142 Titan Mode Recreation: [Carrier Strike](https://steamcommunity.com/sharedfiles/filedetails/?id=3488401821).
Want these flares for your weapons? Check out [Colorful Flares](https://steamcommunity.com/sharedfiles/filedetails/?id=3364788586).

### Contact Me

Message me on Discord: **hypoxic**. Join the [Modules Enhanced Discord](https://discord.gg/dn4eGEf4m8).

For scripting/modding help, visit the [Official Arma Discord](https://discord.gg/arma) or ping **@hypoxic** in **#arma3_scripting**.
