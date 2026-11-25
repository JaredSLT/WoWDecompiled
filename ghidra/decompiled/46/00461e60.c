
undefined * __fastcall FSOUND_ListenerPos_ClaimOrReuseSlot(int param_1,uint *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if (0 < param_1) {
    iVar4 = -1;
    iVar3 = 0;
    uVar2 = 0;
    do {
      iVar1 = *(int *)((int)&DAT_00b07bd8 + uVar2);
      if (iVar1 == 0) {
        if (iVar4 == -1) {
          iVar4 = iVar3;
        }
      }
      else if (iVar1 < 0) {
        if (-param_1 == iVar1) {
          return (undefined *)0x0;
        }
      }
      else if (iVar1 == param_1) {
        uVar2 = 0;
        do {
          if (*(char *)((int)&DAT_00b079d8 + uVar2 + iVar3 * 0xe10) == '\0') {
            *param_2 = uVar2;
            *param_3 = iVar3;
            return &DAT_00b06dd8 + iVar3 * 0xe10;
          }
          uVar2 = uVar2 + 1;
        } while (uVar2 < 0x100);
        uVar2 = FSOUND_ListenerPos_FirstFartherSlot(param_4);
        if (uVar2 == 0xffffffff) {
          return (undefined *)0x0;
        }
        *param_2 = uVar2;
        *param_3 = iVar3;
        return &DAT_00b06dd8 + iVar4 * 0xe10;
      }
      uVar2 = uVar2 + 0xe10;
      iVar3 = iVar3 + 1;
    } while (uVar2 < 0x1c200);
    *param_2 = 0;
    if (iVar4 != -1) {
      *param_3 = iVar4;
      puVar5 = &DAT_00b079d8 + iVar4 * 900;
      for (iVar3 = 0x40; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      (&DAT_00b07bd8)[iVar4 * 900] = param_1;
      return &DAT_00b06dd8 + iVar4 * 0xe10;
    }
    *param_3 = 0;
  }
  return (undefined *)0x0;
}

