#include "fieldmap.h"

// Whether a palette has a night version, located at ((x + 9) % 16).pal
#define SWAP_PAL(x) ((x) < NUM_PALS_IN_PRIMARY ? 1 << (x) : 1 << ((x) - NUM_PALS_IN_PRIMARY))

const struct Tileset gTileset_SecretBase =
{
    .isCompressed = FALSE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_SecretBase,
    .palettes = gTilesetPalettes_SecretBase,
    .metatiles = gMetatiles_SecretBasePrimary,
    .metatileAttributes = gMetatileAttributes_SecretBasePrimary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseRedCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseRedCave,
    .palettes = gTilesetPalettes_SecretBaseRedCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset *const gTilesetPointer_SecretBase = &gTileset_SecretBase;
const struct Tileset *const gTilesetPointer_SecretBaseRedCave = &gTileset_SecretBaseRedCave;


const struct Tileset gTileset_General =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_General,
    .palettes = gTilesetPalettes_General,
    .metatiles = gMetatiles_General,
    .metatileAttributes = gMetatileAttributes_General,
    .callback = InitTilesetAnim_General,
};

const struct Tileset gTileset_Petalburg =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Petalburg,
    .palettes = gTilesetPalettes_Petalburg,
    .metatiles = gMetatiles_Petalburg,
    .metatileAttributes = gMetatileAttributes_Petalburg,
    .callback = InitTilesetAnim_Petalburg,
};

const struct Tileset gTileset_Rustboro =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Rustboro,
    .palettes = gTilesetPalettes_Rustboro,
    .metatiles = gMetatiles_Rustboro,
    .metatileAttributes = gMetatileAttributes_Rustboro,
    .callback = InitTilesetAnim_Rustboro,
};

const struct Tileset gTileset_Dewford =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Dewford,
    .palettes = gTilesetPalettes_Dewford,
    .metatiles = gMetatiles_Dewford,
    .metatileAttributes = gMetatileAttributes_Dewford,
    .callback = InitTilesetAnim_Dewford,
};

const struct Tileset gTileset_Slateport =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Slateport,
    .palettes = gTilesetPalettes_Slateport,
    .metatiles = gMetatiles_Slateport,
    .metatileAttributes = gMetatileAttributes_Slateport,
    .callback = InitTilesetAnim_Slateport,
};

const struct Tileset gTileset_Mauville =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mauville,
    .palettes = gTilesetPalettes_Mauville,
    .metatiles = gMetatiles_Mauville,
    .metatileAttributes = gMetatileAttributes_Mauville,
    .callback = InitTilesetAnim_Mauville,
};

const struct Tileset gTileset_Lavaridge =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lavaridge,
    .palettes = gTilesetPalettes_Lavaridge,
    .metatiles = gMetatiles_Lavaridge,
    .metatileAttributes = gMetatileAttributes_Lavaridge,
    .callback = InitTilesetAnim_Lavaridge,
};

const struct Tileset gTileset_Fallarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Fallarbor,
    .palettes = gTilesetPalettes_Fallarbor,
    .metatiles = gMetatiles_Fallarbor,
    .metatileAttributes = gMetatileAttributes_Fallarbor,
    .callback = InitTilesetAnim_Fallarbor,
};

const struct Tileset gTileset_Fortree =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Fortree,
    .palettes = gTilesetPalettes_Fortree,
    .metatiles = gMetatiles_Fortree,
    .metatileAttributes = gMetatileAttributes_Fortree,
    .callback = InitTilesetAnim_Fortree,
};

const struct Tileset gTileset_Lilycove =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lilycove,
    .palettes = gTilesetPalettes_Lilycove,
    .metatiles = gMetatiles_Lilycove,
    .metatileAttributes = gMetatileAttributes_Lilycove,
    .callback = InitTilesetAnim_Lilycove,
};

const struct Tileset gTileset_Mossdeep =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Mossdeep,
    .palettes = gTilesetPalettes_Mossdeep,
    .metatiles = gMetatiles_Mossdeep,
    .metatileAttributes = gMetatileAttributes_Mossdeep,
    .callback = InitTilesetAnim_Mossdeep,
};

const struct Tileset gTileset_EverGrande =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_EverGrande,
    .palettes = gTilesetPalettes_EverGrande,
    .metatiles = gMetatiles_EverGrande,
    .metatileAttributes = gMetatileAttributes_EverGrande,
    .callback = InitTilesetAnim_EverGrande,
};

const struct Tileset gTileset_Pacifidlog =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Pacifidlog,
    .palettes = gTilesetPalettes_Pacifidlog,
    .metatiles = gMetatiles_Pacifidlog,
    .metatileAttributes = gMetatileAttributes_Pacifidlog,
    .callback = InitTilesetAnim_Pacifidlog,
};

const struct Tileset gTileset_Sootopolis =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Sootopolis,
    .palettes = gTilesetPalettes_Sootopolis,
    .metatiles = gMetatiles_Sootopolis,
    .metatileAttributes = gMetatileAttributes_Sootopolis,
    .callback = InitTilesetAnim_Sootopolis,
};

const struct Tileset gTileset_BattleFrontierOutsideWest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierOutsideWest,
    .palettes = gTilesetPalettes_BattleFrontierOutsideWest,
    .metatiles = gMetatiles_BattleFrontierOutsideWest,
    .metatileAttributes = gMetatileAttributes_BattleFrontierOutsideWest,
    .callback = InitTilesetAnim_BattleFrontierOutsideWest,
};

const struct Tileset gTileset_BattleFrontierOutsideEast =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierOutsideEast,
    .palettes = gTilesetPalettes_BattleFrontierOutsideEast,
    .metatiles = gMetatiles_BattleFrontierOutsideEast,
    .metatileAttributes = gMetatileAttributes_BattleFrontierOutsideEast,
    .callback = InitTilesetAnim_BattleFrontierOutsideEast,
};

const struct Tileset gTileset_Building =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_InsideBuilding,
    .palettes = gTilesetPalettes_InsideBuilding,
    .metatiles = gMetatiles_InsideBuilding,
    .metatileAttributes = gMetatileAttributes_InsideBuilding,
    .callback = InitTilesetAnim_Building,
};

const struct Tileset gTileset_Shop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Shop,
    .palettes = gTilesetPalettes_Shop,
    .metatiles = gMetatiles_Shop,
    .metatileAttributes = gMetatileAttributes_Shop,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonCenter =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonCenter,
    .palettes = gTilesetPalettes_PokemonCenter,
    .metatiles = gMetatiles_PokemonCenter,
    .metatileAttributes = gMetatileAttributes_PokemonCenter,
    .callback = NULL,
};

const struct Tileset gTileset_Cave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Cave,
    .palettes = gTilesetPalettes_Cave,
    .metatiles = gMetatiles_Cave,
    .metatileAttributes = gMetatileAttributes_Cave,
    .callback = InitTilesetAnim_Cave,
};

const struct Tileset gTileset_PokemonSchool =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonSchool,
    .palettes = gTilesetPalettes_PokemonSchool,
    .metatiles = gMetatiles_PokemonSchool,
    .metatileAttributes = gMetatileAttributes_PokemonSchool,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonFanClub =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonFanClub,
    .palettes = gTilesetPalettes_PokemonFanClub,
    .metatiles = gMetatiles_PokemonFanClub,
    .metatileAttributes = gMetatileAttributes_PokemonFanClub,
    .callback = NULL,
};

const struct Tileset gTileset_Unused1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Unused1,
    .palettes = gTilesetPalettes_Unused1,
    .metatiles = gMetatiles_Unused1,
    .metatileAttributes = gMetatileAttributes_Unused1,
    .callback = NULL,
};

const struct Tileset gTileset_MeteorFalls =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MeteorFalls,
    .palettes = gTilesetPalettes_MeteorFalls,
    .metatiles = gMetatiles_MeteorFalls,
    .metatileAttributes = gMetatileAttributes_MeteorFalls,
    .callback = NULL,
};

const struct Tileset gTileset_OceanicMuseum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_OceanicMuseum,
    .palettes = gTilesetPalettes_OceanicMuseum,
    .metatiles = gMetatiles_OceanicMuseum,
    .metatileAttributes = gMetatileAttributes_OceanicMuseum,
    .callback = NULL,
};

const struct Tileset gTileset_CableClub =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_CableClub,
    .palettes = gTilesetPalettes_CableClub,
    .metatiles = gMetatiles_CableClub,
    .metatileAttributes = gMetatileAttributes_CableClub,
    .callback = NULL,
};

const struct Tileset gTileset_SeashoreHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SeashoreHouse,
    .palettes = gTilesetPalettes_SeashoreHouse,
    .metatiles = gMetatiles_SeashoreHouse,
    .metatileAttributes = gMetatileAttributes_SeashoreHouse,
    .callback = NULL,
};

const struct Tileset gTileset_PrettyPetalFlowerShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PrettyPetalFlowerShop,
    .palettes = gTilesetPalettes_PrettyPetalFlowerShop,
    .metatiles = gMetatiles_PrettyPetalFlowerShop,
    .metatileAttributes = gMetatileAttributes_PrettyPetalFlowerShop,
    .callback = NULL,
};

const struct Tileset gTileset_PokemonDayCare =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PokemonDayCare,
    .palettes = gTilesetPalettes_PokemonDayCare,
    .metatiles = gMetatiles_PokemonDayCare,
    .metatileAttributes = gMetatileAttributes_PokemonDayCare,
    .callback = NULL,
};

const struct Tileset gTileset_Facility =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Facility,
    .palettes = gTilesetPalettes_Facility,
    .metatiles = gMetatiles_Facility,
    .metatileAttributes = gMetatileAttributes_Facility,
    .callback = NULL,
};

const struct Tileset gTileset_BikeShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BikeShop,
    .palettes = gTilesetPalettes_BikeShop,
    .metatiles = gMetatiles_BikeShop,
    .metatileAttributes = gMetatileAttributes_BikeShop,
    .callback = InitTilesetAnim_BikeShop,
};

const struct Tileset gTileset_RusturfTunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RusturfTunnel,
    .palettes = gTilesetPalettes_RusturfTunnel,
    .metatiles = gMetatiles_RusturfTunnel,
    .metatileAttributes = gMetatileAttributes_RusturfTunnel,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseBrownCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseBrownCave,
    .palettes = gTilesetPalettes_SecretBaseBrownCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseTree =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseTree,
    .palettes = gTilesetPalettes_SecretBaseTree,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseShrub =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseShrub,
    .palettes = gTilesetPalettes_SecretBaseShrub,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseBlueCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseBlueCave,
    .palettes = gTilesetPalettes_SecretBaseBlueCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_SecretBaseYellowCave =
{
    .isCompressed = FALSE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SecretBaseYellowCave,
    .palettes = gTilesetPalettes_SecretBaseYellowCave,
    .metatiles = gMetatiles_SecretBaseSecondary,
    .metatileAttributes = gMetatileAttributes_SecretBaseSecondary,
    .callback = NULL,
};

const struct Tileset gTileset_InsideOfTruck =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_InsideOfTruck,
    .palettes = gTilesetPalettes_InsideOfTruck,
    .metatiles = gMetatiles_InsideOfTruck,
    .metatileAttributes = gMetatileAttributes_InsideOfTruck,
    .callback = NULL,
};

const struct Tileset gTileset_Unused2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Unused2,
    .palettes = gTilesetPalettes_Unused2,
    .metatiles = gMetatiles_Unused2,
    .metatileAttributes = gMetatileAttributes_Unused2,
    .callback = NULL,
};

const struct Tileset gTileset_Contest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Contest,
    .palettes = gTilesetPalettes_Contest,
    .metatiles = gMetatiles_Contest,
    .metatileAttributes = gMetatileAttributes_Contest,
    .callback = NULL,
};

const struct Tileset gTileset_LilycoveMuseum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LilycoveMuseum,
    .palettes = gTilesetPalettes_LilycoveMuseum,
    .metatiles = gMetatiles_LilycoveMuseum,
    .metatileAttributes = gMetatileAttributes_LilycoveMuseum,
    .callback = NULL,
};

const struct Tileset gTileset_BrendansMaysHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BrendansMaysHouse,
    .palettes = gTilesetPalettes_BrendansMaysHouse,
    .metatiles = gMetatiles_BrendansMaysHouse,
    .metatileAttributes = gMetatileAttributes_BrendansMaysHouse,
    .callback = NULL,
};

const struct Tileset gTileset_Lab =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Lab,
    .palettes = gTilesetPalettes_Lab,
    .metatiles = gMetatiles_Lab,
    .metatileAttributes = gMetatileAttributes_Lab,
    .callback = NULL,
};

const struct Tileset gTileset_Underwater =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_Underwater,
    .palettes = gTilesetPalettes_Underwater,
    .metatiles = gMetatiles_Underwater,
    .metatileAttributes = gMetatileAttributes_Underwater,
    .callback = InitTilesetAnim_Underwater,
};

const struct Tileset gTileset_PetalburgGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_PetalburgGym,
    .palettes = gTilesetPalettes_PetalburgGym,
    .metatiles = gMetatiles_PetalburgGym,
    .metatileAttributes = gMetatileAttributes_PetalburgGym,
    .callback = NULL,
};

const struct Tileset gTileset_SootopolisGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_SootopolisGym,
    .palettes = gTilesetPalettes_SootopolisGym,
    .metatiles = gMetatiles_SootopolisGym,
    .metatileAttributes = gMetatileAttributes_SootopolisGym,
    .callback = InitTilesetAnim_SootopolisGym,
};

const struct Tileset gTileset_GenericBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_GenericBuilding,
    .palettes = gTilesetPalettes_GenericBuilding,
    .metatiles = gMetatiles_GenericBuilding,
    .metatileAttributes = gMetatileAttributes_GenericBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_MauvilleGameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MauvilleGameCorner,
    .palettes = gTilesetPalettes_MauvilleGameCorner,
    .metatiles = gMetatiles_MauvilleGameCorner,
    .metatileAttributes = gMetatileAttributes_MauvilleGameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_RustboroGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RustboroGym,
    .palettes = gTilesetPalettes_RustboroGym,
    .metatiles = gMetatiles_RustboroGym,
    .metatileAttributes = gMetatileAttributes_RustboroGym,
    .callback = NULL,
};

const struct Tileset gTileset_DewfordGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_DewfordGym,
    .palettes = gTilesetPalettes_DewfordGym,
    .metatiles = gMetatiles_DewfordGym,
    .metatileAttributes = gMetatileAttributes_DewfordGym,
    .callback = NULL,
};

const struct Tileset gTileset_MauvilleGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MauvilleGym,
    .palettes = gTilesetPalettes_MauvilleGym,
    .metatiles = gMetatiles_MauvilleGym,
    .metatileAttributes = gMetatileAttributes_MauvilleGym,
    .callback = InitTilesetAnim_MauvilleGym,
};

const struct Tileset gTileset_LavaridgeGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_LavaridgeGym,
    .palettes = gTilesetPalettes_LavaridgeGym,
    .metatiles = gMetatiles_LavaridgeGym,
    .metatileAttributes = gMetatileAttributes_LavaridgeGym,
    .callback = NULL,
};

const struct Tileset gTileset_TrickHousePuzzle =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrickHousePuzzle,
    .palettes = gTilesetPalettes_TrickHousePuzzle,
    .metatiles = gMetatiles_TrickHousePuzzle,
    .metatileAttributes = gMetatileAttributes_TrickHousePuzzle,
    .callback = NULL,
};

const struct Tileset gTileset_FortreeGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_FortreeGym,
    .palettes = gTilesetPalettes_FortreeGym,
    .metatiles = gMetatiles_FortreeGym,
    .metatileAttributes = gMetatileAttributes_FortreeGym,
    .callback = NULL,
};

const struct Tileset gTileset_MossdeepGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MossdeepGym,
    .palettes = gTilesetPalettes_MossdeepGym,
    .metatiles = gMetatiles_MossdeepGym,
    .metatileAttributes = gMetatileAttributes_MossdeepGym,
    .callback = NULL,
};

const struct Tileset gTileset_InsideShip =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_InsideShip,
    .palettes = gTilesetPalettes_InsideShip,
    .metatiles = gMetatiles_InsideShip,
    .metatileAttributes = gMetatileAttributes_InsideShip,
    .callback = NULL,
};

const struct Tileset gTileset_EliteFour =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_EliteFour,
    .palettes = gTilesetPalettes_EliteFour,
    .metatiles = gMetatiles_EliteFour,
    .metatileAttributes = gMetatileAttributes_EliteFour,
    .callback = InitTilesetAnim_EliteFour,
};

const struct Tileset gTileset_BattleFrontier =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontier,
    .palettes = gTilesetPalettes_BattleFrontier,
    .metatiles = gMetatiles_BattleFrontier,
    .metatileAttributes = gMetatileAttributes_BattleFrontier,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePalace =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePalace,
    .palettes = gTilesetPalettes_BattlePalace,
    .metatiles = gMetatiles_BattlePalace,
    .metatileAttributes = gMetatileAttributes_BattlePalace,
    .callback = NULL,
};

const struct Tileset gTileset_BattleDome =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleDome,
    .palettes = gTilesetPalettes_BattleDome,
    .metatiles = gMetatiles_BattleDome,
    .metatileAttributes = gMetatileAttributes_BattleDome,
    .callback = InitTilesetAnim_BattleDome,
};

const struct Tileset gTileset_BattleFactory =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFactory,
    .palettes = gTilesetPalettes_BattleFactory,
    .metatiles = gMetatiles_BattleFactory,
    .metatileAttributes = gMetatileAttributes_BattleFactory,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePike =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePike,
    .palettes = gTilesetPalettes_BattlePike,
    .metatiles = gMetatiles_BattlePike,
    .metatileAttributes = gMetatileAttributes_BattlePike,
    .callback = NULL,
};

const struct Tileset gTileset_BattleArena =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleArena,
    .palettes = gTilesetPalettes_BattleArena,
    .metatiles = gMetatiles_BattleArena,
    .metatileAttributes = gMetatileAttributes_BattleArena,
    .callback = NULL,
};

const struct Tileset gTileset_BattlePyramid =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattlePyramid,
    .palettes = gTilesetPalettes_BattlePyramid,
    .metatiles = gMetatiles_BattlePyramid,
    .metatileAttributes = gMetatileAttributes_BattlePyramid,
    .callback = InitTilesetAnim_BattlePyramid,
};

const struct Tileset gTileset_MirageTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MirageTower,
    .palettes = gTilesetPalettes_MirageTower,
    .metatiles = gMetatiles_MirageTower,
    .metatileAttributes = gMetatileAttributes_MirageTower,
    .callback = NULL,
};

const struct Tileset gTileset_MossdeepGameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MossdeepGameCorner,
    .palettes = gTilesetPalettes_MossdeepGameCorner,
    .metatiles = gMetatiles_MossdeepGameCorner,
    .metatileAttributes = gMetatileAttributes_MossdeepGameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_IslandHarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_IslandHarbor,
    .palettes = gTilesetPalettes_IslandHarbor,
    .metatiles = gMetatiles_IslandHarbor,
    .metatileAttributes = gMetatileAttributes_IslandHarbor,
    .callback = NULL,
};

const struct Tileset gTileset_TrainerHill =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_TrainerHill,
    .palettes = gTilesetPalettes_TrainerHill,
    .metatiles = gMetatiles_TrainerHill,
    .metatileAttributes = gMetatileAttributes_TrainerHill,
    .callback = NULL,
};

const struct Tileset gTileset_NavelRock =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_NavelRock,
    .palettes = gTilesetPalettes_NavelRock,
    .metatiles = gMetatiles_NavelRock,
    .metatileAttributes = gMetatileAttributes_NavelRock,
    .callback = NULL,
};

const struct Tileset gTileset_BattleFrontierRankingHall =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleFrontierRankingHall,
    .palettes = gTilesetPalettes_BattleFrontierRankingHall,
    .metatiles = gMetatiles_BattleFrontierRankingHall,
    .metatileAttributes = gMetatileAttributes_BattleFrontierRankingHall,
    .callback = NULL,
};

const struct Tileset gTileset_BattleTent =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_BattleTent,
    .palettes = gTilesetPalettes_BattleTent,
    .metatiles = gMetatiles_BattleTent,
    .metatileAttributes = gMetatileAttributes_BattleTent,
    .callback = NULL,
};

const struct Tileset gTileset_MysteryEventsHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_MysteryEventsHouse,
    .palettes = gTilesetPalettes_MysteryEventsHouse,
    .metatiles = gMetatiles_MysteryEventsHouse,
    .metatileAttributes = gMetatileAttributes_MysteryEventsHouse,
    .callback = NULL,
};

const struct Tileset gTileset_UnionRoom =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_UnionRoom,
    .palettes = gTilesetPalettes_UnionRoom,
    .metatiles = gMetatiles_UnionRoom,
    .metatileAttributes = gMetatileAttributes_UnionRoom,
    .callback = NULL,
};


// Rijon tilesets

const struct Tileset gTileset_RijonGeneral =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_RijonGeneral,
    .palettes = gTilesetPalettes_RijonGeneral,
    .metatiles = gMetatiles_RijonGeneral,
    .metatileAttributes = gMetatileAttributes_RijonGeneral,
    .callback = InitTilesetAnim_RijonGeneral,
};

const struct Tileset gTileset_RijonBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_RijonBuilding,
    .palettes = gTilesetPalettes_RijonBuilding,
    .metatiles = gMetatiles_RijonBuilding,
    .metatileAttributes = gMetatileAttributes_RijonBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_RijonCustomPrimary_721fbc =
{
    .isCompressed = TRUE,
    .isSecondary = FALSE,
    .tiles = gTilesetTiles_RijonCustomPrimary_721fbc,
    .palettes = gTilesetPalettes_RijonCustomPrimary_721fbc,
    .metatiles = gMetatiles_RijonCustomPrimary_721fbc,
    .metatileAttributes = gMetatileAttributes_RijonCustomPrimary_721fbc,
    .callback = NULL,
};

const struct Tileset gTileset_RijonPalletTown =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonPalletTown,
    .palettes = gTilesetPalettes_RijonPalletTown,
    .metatiles = gMetatiles_RijonPalletTown,
    .metatileAttributes = gMetatileAttributes_RijonPalletTown,
    .callback = NULL,
};

const struct Tileset gTileset_RijonViridianCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonViridianCity,
    .palettes = gTilesetPalettes_RijonViridianCity,
    .metatiles = gMetatiles_RijonViridianCity,
    .metatileAttributes = gMetatileAttributes_RijonViridianCity,
    .callback = NULL,
};

const struct Tileset gTileset_RijonPewterCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonPewterCity,
    .palettes = gTilesetPalettes_RijonPewterCity,
    .metatiles = gMetatiles_RijonPewterCity,
    .metatileAttributes = gMetatileAttributes_RijonPewterCity,
    .callback = NULL,
};

const struct Tileset gTileset_RijonCeruleanCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonCeruleanCity,
    .palettes = gTilesetPalettes_RijonCeruleanCity,
    .metatiles = gMetatiles_RijonCeruleanCity,
    .metatileAttributes = gMetatileAttributes_RijonCeruleanCity,
    .callback = NULL,
};

const struct Tileset gTileset_RijonLavenderTown =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonLavenderTown,
    .palettes = gTilesetPalettes_RijonLavenderTown,
    .metatiles = gMetatiles_RijonLavenderTown,
    .metatileAttributes = gMetatileAttributes_RijonLavenderTown,
    .callback = NULL,
};

const struct Tileset gTileset_RijonVermilionCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonVermilionCity,
    .palettes = gTilesetPalettes_RijonVermilionCity,
    .metatiles = gMetatiles_RijonVermilionCity,
    .metatileAttributes = gMetatileAttributes_RijonVermilionCity,
    .callback = NULL,
};

const struct Tileset gTileset_RijonCeladonCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonCeladonCity,
    .palettes = gTilesetPalettes_RijonCeladonCity,
    .metatiles = gMetatiles_RijonCeladonCity,
    .metatileAttributes = gMetatileAttributes_RijonCeladonCity,
    .callback = InitTilesetAnim_RijonCeladonCity,
};

const struct Tileset gTileset_RijonFuchsiaCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonFuchsiaCity,
    .palettes = gTilesetPalettes_RijonFuchsiaCity,
    .metatiles = gMetatiles_RijonFuchsiaCity,
    .metatileAttributes = gMetatileAttributes_RijonFuchsiaCity,
    .callback = NULL,
};

const struct Tileset gTileset_RijonCinnabarIsland =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonCinnabarIsland,
    .palettes = gTilesetPalettes_RijonCinnabarIsland,
    .metatiles = gMetatiles_RijonCinnabarIsland,
    .metatileAttributes = gMetatileAttributes_RijonCinnabarIsland,
    .callback = NULL,
};

const struct Tileset gTileset_RijonIndigoPlateau =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonIndigoPlateau,
    .palettes = gTilesetPalettes_RijonIndigoPlateau,
    .metatiles = gMetatiles_RijonIndigoPlateau,
    .metatileAttributes = gMetatileAttributes_RijonIndigoPlateau,
    .callback = NULL,
};

const struct Tileset gTileset_RijonSaffronCity =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonSaffronCity,
    .palettes = gTilesetPalettes_RijonSaffronCity,
    .metatiles = gMetatiles_RijonSaffronCity,
    .metatileAttributes = gMetatileAttributes_RijonSaffronCity,
    .callback = NULL,
};

const struct Tileset gTileset_RijonMart =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonMart,
    .palettes = gTilesetPalettes_RijonMart,
    .metatiles = gMetatiles_RijonMart,
    .metatileAttributes = gMetatileAttributes_RijonMart,
    .callback = NULL,
};

const struct Tileset gTileset_RijonPokemonCenter =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonPokemonCenter,
    .palettes = gTilesetPalettes_RijonPokemonCenter,
    .metatiles = gMetatiles_RijonPokemonCenter,
    .metatileAttributes = gMetatileAttributes_RijonPokemonCenter,
    .callback = NULL,
};

const struct Tileset gTileset_RijonCave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonCave,
    .palettes = gTilesetPalettes_RijonCave,
    .metatiles = gMetatiles_RijonCave,
    .metatileAttributes = gMetatileAttributes_RijonCave,
    .callback = NULL,
};

const struct Tileset gTileset_RijonMuseum =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonMuseum,
    .palettes = gTilesetPalettes_RijonMuseum,
    .metatiles = gMetatiles_RijonMuseum,
    .metatileAttributes = gMetatileAttributes_RijonMuseum,
    .callback = NULL,
};

const struct Tileset gTileset_RijonBikeShop =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonBikeShop,
    .palettes = gTilesetPalettes_RijonBikeShop,
    .metatiles = gMetatiles_RijonBikeShop,
    .metatileAttributes = gMetatileAttributes_RijonBikeShop,
    .callback = NULL,
};

const struct Tileset gTileset_RijonGenericBuilding1 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonGenericBuilding1,
    .palettes = gTilesetPalettes_RijonGenericBuilding1,
    .metatiles = gMetatiles_RijonGenericBuilding1,
    .metatileAttributes = gMetatileAttributes_RijonGenericBuilding1,
    .callback = NULL,
};

const struct Tileset gTileset_RijonLab =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonLab,
    .palettes = gTilesetPalettes_RijonLab,
    .metatiles = gMetatiles_RijonLab,
    .metatileAttributes = gMetatileAttributes_RijonLab,
    .callback = NULL,
};

const struct Tileset gTileset_RijonFuchsiaGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonFuchsiaGym,
    .palettes = gTilesetPalettes_RijonFuchsiaGym,
    .metatiles = gMetatiles_RijonFuchsiaGym,
    .metatileAttributes = gMetatileAttributes_RijonFuchsiaGym,
    .callback = NULL,
};

const struct Tileset gTileset_RijonViridianGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonViridianGym,
    .palettes = gTilesetPalettes_RijonViridianGym,
    .metatiles = gMetatiles_RijonViridianGym,
    .metatileAttributes = gMetatileAttributes_RijonViridianGym,
    .callback = NULL,
};

const struct Tileset gTileset_RijonGameCorner =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonGameCorner,
    .palettes = gTilesetPalettes_RijonGameCorner,
    .metatiles = gMetatiles_RijonGameCorner,
    .metatileAttributes = gMetatileAttributes_RijonGameCorner,
    .callback = NULL,
};

const struct Tileset gTileset_RijonPewterGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonPewterGym,
    .palettes = gTilesetPalettes_RijonPewterGym,
    .metatiles = gMetatiles_RijonPewterGym,
    .metatileAttributes = gMetatileAttributes_RijonPewterGym,
    .callback = NULL,
};

const struct Tileset gTileset_RijonCeruleanGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonCeruleanGym,
    .palettes = gTilesetPalettes_RijonCeruleanGym,
    .metatiles = gMetatiles_RijonCeruleanGym,
    .metatileAttributes = gMetatileAttributes_RijonCeruleanGym,
    .callback = NULL,
};

const struct Tileset gTileset_RijonVermilionGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonVermilionGym,
    .palettes = gTilesetPalettes_RijonVermilionGym,
    .metatiles = gMetatiles_RijonVermilionGym,
    .metatileAttributes = gMetatileAttributes_RijonVermilionGym,
    .callback = InitTilesetAnim_RijonVermilionGym,
};

const struct Tileset gTileset_RijonCeladonGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonCeladonGym,
    .palettes = gTilesetPalettes_RijonCeladonGym,
    .metatiles = gMetatiles_RijonCeladonGym,
    .metatileAttributes = gMetatileAttributes_RijonCeladonGym,
    .callback = InitTilesetAnim_RijonCeladonGym,
};

const struct Tileset gTileset_RijonCinnabarGym =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonCinnabarGym,
    .palettes = gTilesetPalettes_RijonCinnabarGym,
    .metatiles = gMetatiles_RijonCinnabarGym,
    .metatileAttributes = gMetatileAttributes_RijonCinnabarGym,
    .callback = NULL,
};

const struct Tileset gTileset_RijonSSAnne =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonSSAnne,
    .palettes = gTilesetPalettes_RijonSSAnne,
    .metatiles = gMetatiles_RijonSSAnne,
    .metatileAttributes = gMetatileAttributes_RijonSSAnne,
    .callback = NULL,
};

const struct Tileset gTileset_RijonViridianForest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonViridianForest,
    .palettes = gTilesetPalettes_RijonViridianForest,
    .metatiles = gMetatiles_RijonViridianForest,
    .metatileAttributes = gMetatileAttributes_RijonViridianForest,
    .callback = NULL,
};

const struct Tileset gTileset_RijonRockTunnel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonRockTunnel,
    .palettes = gTilesetPalettes_RijonRockTunnel,
    .metatiles = gMetatiles_RijonRockTunnel,
    .metatileAttributes = gMetatileAttributes_RijonRockTunnel,
    .callback = NULL,
};

const struct Tileset gTileset_RijonDiglettsCave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonDiglettsCave,
    .palettes = gTilesetPalettes_RijonDiglettsCave,
    .metatiles = gMetatiles_RijonDiglettsCave,
    .metatileAttributes = gMetatileAttributes_RijonDiglettsCave,
    .callback = NULL,
};

const struct Tileset gTileset_RijonSeafoamIslands =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonSeafoamIslands,
    .palettes = gTilesetPalettes_RijonSeafoamIslands,
    .metatiles = gMetatiles_RijonSeafoamIslands,
    .metatileAttributes = gMetatileAttributes_RijonSeafoamIslands,
    .callback = NULL,
};

const struct Tileset gTileset_RijonCeruleanCave =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonCeruleanCave,
    .palettes = gTilesetPalettes_RijonCeruleanCave,
    .metatiles = gMetatiles_RijonCeruleanCave,
    .metatileAttributes = gMetatileAttributes_RijonCeruleanCave,
    .callback = NULL,
};

const struct Tileset gTileset_RijonDepartmentStore =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonDepartmentStore,
    .palettes = gTilesetPalettes_RijonDepartmentStore,
    .metatiles = gMetatiles_RijonDepartmentStore,
    .metatileAttributes = gMetatileAttributes_RijonDepartmentStore,
    .callback = NULL,
};

const struct Tileset gTileset_RijonGenericBuilding2 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonGenericBuilding2,
    .palettes = gTilesetPalettes_RijonGenericBuilding2,
    .metatiles = gMetatiles_RijonGenericBuilding2,
    .metatileAttributes = gMetatileAttributes_RijonGenericBuilding2,
    .callback = NULL,
};

const struct Tileset gTileset_RijonPowerPlant =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonPowerPlant,
    .palettes = gTilesetPalettes_RijonPowerPlant,
    .metatiles = gMetatiles_RijonPowerPlant,
    .metatileAttributes = gMetatileAttributes_RijonPowerPlant,
    .callback = NULL,
};

const struct Tileset gTileset_RijonSeaCottage =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonSeaCottage,
    .palettes = gTilesetPalettes_RijonSeaCottage,
    .metatiles = gMetatiles_RijonSeaCottage,
    .metatileAttributes = gMetatileAttributes_RijonSeaCottage,
    .callback = NULL,
};

const struct Tileset gTileset_RijonSilphCo =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonSilphCo,
    .palettes = gTilesetPalettes_RijonSilphCo,
    .metatiles = gMetatiles_RijonSilphCo,
    .metatileAttributes = gMetatileAttributes_RijonSilphCo,
    .callback = InitTilesetAnim_RijonSilphCo,
};

const struct Tileset gTileset_RijonUndergroundPath =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonUndergroundPath,
    .palettes = gTilesetPalettes_RijonUndergroundPath,
    .metatiles = gMetatiles_RijonUndergroundPath,
    .metatileAttributes = gMetatileAttributes_RijonUndergroundPath,
    .callback = NULL,
};

const struct Tileset gTileset_RijonPokemonTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonPokemonTower,
    .palettes = gTilesetPalettes_RijonPokemonTower,
    .metatiles = gMetatiles_RijonPokemonTower,
    .metatileAttributes = gMetatileAttributes_RijonPokemonTower,
    .callback = NULL,
};

const struct Tileset gTileset_RijonSafariZoneBuilding =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonSafariZoneBuilding,
    .palettes = gTilesetPalettes_RijonSafariZoneBuilding,
    .metatiles = gMetatiles_RijonSafariZoneBuilding,
    .metatileAttributes = gMetatileAttributes_RijonSafariZoneBuilding,
    .callback = NULL,
};

const struct Tileset gTileset_RijonPokemonMansion =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonPokemonMansion,
    .palettes = gTilesetPalettes_RijonPokemonMansion,
    .metatiles = gMetatiles_RijonPokemonMansion,
    .metatileAttributes = gMetatileAttributes_RijonPokemonMansion,
    .callback = NULL,
};

const struct Tileset gTileset_RijonRestaurantHotel =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonRestaurantHotel,
    .palettes = gTilesetPalettes_RijonRestaurantHotel,
    .metatiles = gMetatiles_RijonRestaurantHotel,
    .metatileAttributes = gMetatileAttributes_RijonRestaurantHotel,
    .callback = NULL,
};

const struct Tileset gTileset_RijonSchool =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonSchool,
    .palettes = gTilesetPalettes_RijonSchool,
    .metatiles = gMetatiles_RijonSchool,
    .metatileAttributes = gMetatileAttributes_RijonSchool,
    .callback = NULL,
};

const struct Tileset gTileset_RijonFanClubDaycare =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonFanClubDaycare,
    .palettes = gTilesetPalettes_RijonFanClubDaycare,
    .metatiles = gMetatiles_RijonFanClubDaycare,
    .metatileAttributes = gMetatileAttributes_RijonFanClubDaycare,
    .callback = NULL,
};

const struct Tileset gTileset_RijonCondominiums =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonCondominiums,
    .palettes = gTilesetPalettes_RijonCondominiums,
    .metatiles = gMetatiles_RijonCondominiums,
    .metatileAttributes = gMetatileAttributes_RijonCondominiums,
    .callback = NULL,
};

const struct Tileset gTileset_RijonBurgledHouse =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonBurgledHouse,
    .palettes = gTilesetPalettes_RijonBurgledHouse,
    .metatiles = gMetatiles_RijonBurgledHouse,
    .metatileAttributes = gMetatileAttributes_RijonBurgledHouse,
    .callback = NULL,
};

const struct Tileset gTileset_RijonMtEmber =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonMtEmber,
    .palettes = gTilesetPalettes_RijonMtEmber,
    .metatiles = gMetatiles_RijonMtEmber,
    .metatileAttributes = gMetatileAttributes_RijonMtEmber,
    .callback = InitTilesetAnim_RijonMtEmber,
};

const struct Tileset gTileset_RijonBerryForest =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonBerryForest,
    .palettes = gTilesetPalettes_RijonBerryForest,
    .metatiles = gMetatiles_RijonBerryForest,
    .metatileAttributes = gMetatileAttributes_RijonBerryForest,
    .callback = NULL,
};

const struct Tileset gTileset_RijonNavelRock =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonNavelRock,
    .palettes = gTilesetPalettes_RijonNavelRock,
    .metatiles = gMetatiles_RijonNavelRock,
    .metatileAttributes = gMetatileAttributes_RijonNavelRock,
    .callback = NULL,
};

const struct Tileset gTileset_RijonTanobyRuins =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonTanobyRuins,
    .palettes = gTilesetPalettes_RijonTanobyRuins,
    .metatiles = gMetatiles_RijonTanobyRuins,
    .metatileAttributes = gMetatileAttributes_RijonTanobyRuins,
    .callback = NULL,
};

const struct Tileset gTileset_RijonSeviiIslands123 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonSeviiIslands123,
    .palettes = gTilesetPalettes_RijonSeviiIslands123,
    .metatiles = gMetatiles_RijonSeviiIslands123,
    .metatileAttributes = gMetatileAttributes_RijonSeviiIslands123,
    .callback = NULL,
};

const struct Tileset gTileset_RijonSeviiIslands45 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonSeviiIslands45,
    .palettes = gTilesetPalettes_RijonSeviiIslands45,
    .metatiles = gMetatiles_RijonSeviiIslands45,
    .metatileAttributes = gMetatileAttributes_RijonSeviiIslands45,
    .callback = NULL,
};

const struct Tileset gTileset_RijonSeviiIslands67 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonSeviiIslands67,
    .palettes = gTilesetPalettes_RijonSeviiIslands67,
    .metatiles = gMetatiles_RijonSeviiIslands67,
    .metatileAttributes = gMetatileAttributes_RijonSeviiIslands67,
    .callback = NULL,
};

const struct Tileset gTileset_RijonTrainerTower =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonTrainerTower,
    .palettes = gTilesetPalettes_RijonTrainerTower,
    .metatiles = gMetatiles_RijonTrainerTower,
    .metatileAttributes = gMetatileAttributes_RijonTrainerTower,
    .callback = NULL,
};

const struct Tileset gTileset_RijonIslandHarbor =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonIslandHarbor,
    .palettes = gTilesetPalettes_RijonIslandHarbor,
    .metatiles = gMetatiles_RijonIslandHarbor,
    .metatileAttributes = gMetatileAttributes_RijonIslandHarbor,
    .callback = NULL,
};

const struct Tileset gTileset_RijonPokemonLeague =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonPokemonLeague,
    .palettes = gTilesetPalettes_RijonPokemonLeague,
    .metatiles = gMetatiles_RijonPokemonLeague,
    .metatileAttributes = gMetatileAttributes_RijonPokemonLeague,
    .callback = NULL,
};

const struct Tileset gTileset_RijonHallOfFame =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonHallOfFame,
    .palettes = gTilesetPalettes_RijonHallOfFame,
    .metatiles = gMetatiles_RijonHallOfFame,
    .metatileAttributes = gMetatileAttributes_RijonHallOfFame,
    .callback = NULL,
};

const struct Tileset gTileset_RijonCustomSecondary_721944 =
{
    .isCompressed = TRUE,
    .isSecondary = TRUE,
    .tiles = gTilesetTiles_RijonCustomSecondary_721944,
    .palettes = gTilesetPalettes_RijonCustomSecondary_721944,
    .metatiles = gMetatiles_RijonCustomSecondary_721944,
    .metatileAttributes = gMetatileAttributes_RijonCustomSecondary_721944,
    .callback = NULL,
};
