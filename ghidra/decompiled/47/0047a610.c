
/* re-sim.md: introduced as the function */

void __thiscall
CharComponent_LoadGuildTabardTextures(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  
  CharComponent_ReleaseTexRangeFromIndex(4);
  GuildEmblem_FormatBackgroundTexture(&DAT_00b42320,0x104);
  if (*(int *)(param_1 + 0x2f0) != 0) {
    CACHEENTRY_ReleaseWhenRefBcHitsZero();
  }
  iVar1 = TextureCache_FindOrInsertPathHash();
  *(int *)(param_1 + 0x2f0) = iVar1;
  *(undefined4 *)(param_1 + 0x310) = 0;
  if (iVar1 == 0) {
    RetOnly_37(s______Unable_to_Load_Texture__s_00838c9c,&DAT_00b42320);
  }
  GuildEmblem_FormatBackgroundTexture(&DAT_00b42320,0x104);
  if (*(int *)(param_1 + 0x330) != 0) {
    CACHEENTRY_ReleaseWhenRefBcHitsZero();
  }
  iVar1 = TextureCache_FindOrInsertPathHash();
  *(int *)(param_1 + 0x330) = iVar1;
  *(undefined4 *)(param_1 + 0x350) = 0;
  if (iVar1 == 0) {
    RetOnly_37(s______Unable_to_Load_Texture__s_00838c9c,&DAT_00b42320);
  }
  GuildEmblem_FormatEmblemTexture(param_3,&DAT_00b42320,0x104);
  if (*(int *)(param_1 + 0x2f8) != 0) {
    CACHEENTRY_ReleaseWhenRefBcHitsZero();
  }
  iVar1 = TextureCache_FindOrInsertPathHash();
  *(int *)(param_1 + 0x2f8) = iVar1;
  *(undefined4 *)(param_1 + 0x318) = 0;
  if (iVar1 == 0) {
    RetOnly_37(s______Unable_to_Load_Texture__s_00838c9c,&DAT_00b42320);
  }
  GuildEmblem_FormatEmblemTexture(param_3,&DAT_00b42320,0x104);
  if (*(int *)(param_1 + 0x338) != 0) {
    CACHEENTRY_ReleaseWhenRefBcHitsZero();
  }
  iVar1 = TextureCache_FindOrInsertPathHash();
  *(int *)(param_1 + 0x338) = iVar1;
  *(undefined4 *)(param_1 + 0x358) = 0;
  if (iVar1 == 0) {
    RetOnly_37(s______Unable_to_Load_Texture__s_00838c9c,&DAT_00b42320);
  }
  GuildEmblem_FormatBorderTexture(param_5,&DAT_00b42320,0x104);
  if (*(int *)(param_1 + 0x2f4) != 0) {
    CACHEENTRY_ReleaseWhenRefBcHitsZero();
  }
  iVar1 = TextureCache_FindOrInsertPathHash();
  *(int *)(param_1 + 0x2f4) = iVar1;
  *(undefined4 *)(param_1 + 0x314) = 0;
  if (iVar1 == 0) {
    RetOnly_37(s______Unable_to_Load_Texture__s_00838c9c,&DAT_00b42320);
  }
  GuildEmblem_FormatBorderTexture(param_5,&DAT_00b42320,0x104);
  if (*(int *)(param_1 + 0x334) != 0) {
    CACHEENTRY_ReleaseWhenRefBcHitsZero();
  }
  iVar1 = TextureCache_FindOrInsertPathHash();
  *(int *)(param_1 + 0x334) = iVar1;
  *(undefined4 *)(param_1 + 0x354) = 0;
  if (iVar1 == 0) {
    RetOnly_37(s______Unable_to_Load_Texture__s_00838c9c,&DAT_00b42320);
  }
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x18;
  return;
}

