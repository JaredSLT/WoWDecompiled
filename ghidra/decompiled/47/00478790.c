
void __thiscall CharComponent_SetField24LoadSkinPair(int param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  
  *(int *)(param_1 + 0x24) = param_2;
  if ((*(char *)(param_1 + 0x3c) == '\0') && (cVar1 = B4231c_IndexInBounds(0,0,param_2), cVar1 != '\0')) {
    iVar3 = *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18) * 2;
    if (param_2 < *(int *)(*(int *)(DAT_00b4231c + 4 + iVar3 * 0x28) + 4)) {
      iVar3 = *(int *)(*(int *)(*(int *)(DAT_00b4231c + iVar3 * 0x28 + 0x24) + 8) + param_2 * 4);
      if ((iVar3 < 0) || (DAT_00c0df70 < iVar3)) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(DAT_00c0df6c + iVar3 * 4);
      }
      if (*(int *)(param_1 + 0x208) != 0) {
        CACHEENTRY_ReleaseWhenRefBcHitsZero();
        *(undefined4 *)(param_1 + 0x208) = 0;
      }
      if (*(int *)(param_1 + 0x20c) != 0) {
        CACHEENTRY_ReleaseWhenRefBcHitsZero();
        *(undefined4 *)(param_1 + 0x20c) = 0;
      }
      pcVar4 = *(char **)(iVar3 + 0x18);
      pcVar5 = DAT_00b422f0;
      if (*pcVar4 != '\0') {
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          *pcVar5 = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        iVar2 = TextureCache_FindOrInsertPathHash();
        *(int *)(param_1 + 0x208) = iVar2;
        if (iVar2 == 0) {
          RetOnly_37(s______Unable_to_Load_Texture__s_00838c9c,&DAT_00b42510);
        }
      }
      pcVar4 = *(char **)(iVar3 + 0x1c);
      pcVar5 = DAT_00b422f0;
      if (*pcVar4 != '\0') {
        do {
          cVar1 = *pcVar4;
          pcVar4 = pcVar4 + 1;
          *pcVar5 = cVar1;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        iVar3 = TextureCache_FindOrInsertPathHash();
        *(int *)(param_1 + 0x20c) = iVar3;
        if (iVar3 == 0) {
          RetOnly_37(s______Unable_to_Load_Texture__s_00838c9c,&DAT_00b42510);
        }
      }
    }
    CharComponent_ReplaceTexSlot8();
    CharComponent_CacheSectionTexAndOrBit(0,0,0,*(undefined4 *)(param_1 + 0x24),3);
    CharComponent_SetField2cLoadSection1(*(undefined4 *)(param_1 + 0x2c),param_3);
    *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}

