
void __thiscall
CharComponent_CacheSectionTexAndOrBit(int param_1,int param_2,int param_3,int param_4,int param_5,byte param_6)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  
  piVar1 = (int *)(param_1 + 0x188 + (param_3 + param_2 * 8) * 4);
  if (*piVar1 != 0) {
    CACHEENTRY_ReleaseWhenRefBcHitsZero();
    *piVar1 = 0;
  }
  cVar2 = B4231c_IndexInBounds(param_2,param_4,param_5);
  if (cVar2 != '\0') {
    iVar4 = *(int *)(*(int *)(*(int *)(DAT_00b4231c + 4 +
                                      (param_2 +
                                      (*(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18) * 2) * 5)
                                      * 8) + 8 + param_4 * 0xc) + param_5 * 4);
    if ((iVar4 < 0) || (DAT_00c0df70 < iVar4)) {
      iVar4 = 0;
    }
    else {
      iVar4 = *(int *)(DAT_00c0df6c + iVar4 * 4);
    }
    pcVar5 = *(char **)(iVar4 + 0x18 + param_3 * 4);
    pcVar6 = DAT_00b422f0;
    if (*pcVar5 != '\0') {
      do {
        cVar2 = *pcVar5;
        pcVar5 = pcVar5 + 1;
        *pcVar6 = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      if (param_2 == 0) {
        uVar3 = TextureCache_FindOrInsertPathHash();
        *(undefined4 *)(param_1 + 0x188 + param_3 * 4) = uVar3;
      }
      else {
        iVar4 = TextureCache_FindOrInsertPathHash();
        *piVar1 = iVar4;
      }
      if (*piVar1 == 0) {
        RetOnly_37(s______Unable_to_Load_Texture__s_00838c9c,&DAT_00b42510);
      }
    }
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1 << (param_6 & 0x1f);
  }
  return;
}

