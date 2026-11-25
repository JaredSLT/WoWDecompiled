
void __fastcall CRect_AppendIndexed(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = (&DAT_00be0b90)[param_1 * 4] + 1;
  if ((uint)(&DAT_00be0b8c)[param_1 * 4] < uVar4) {
    uVar5 = (&DAT_00be0b98)[param_1 * 4];
    if (uVar5 == 0) {
      if (uVar4 < 0x10) {
        uVar5 = uVar4;
        for (uVar2 = (&DAT_00be0b90)[param_1 * 4] & uVar4; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2) {
          uVar5 = uVar2;
        }
        if (uVar5 == 0) {
          uVar5 = 1;
        }
      }
      else {
        (&DAT_00be0b98)[param_1 * 4] = 0x10;
        uVar5 = 0x10;
      }
    }
    if (uVar4 % uVar5 != 0) {
      uVar4 = (uVar5 - uVar4 % uVar5) + uVar4;
    }
    NTempest_CRect_ResizeArray(uVar4);
  }
  iVar1 = (&DAT_00be0b90)[param_1 * 4];
  (&DAT_00be0b90)[param_1 * 4] = iVar1 + 1;
  puVar3 = (undefined4 *)(iVar1 * 0x10 + (&DAT_00be0b94)[param_1 * 4]);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
  }
  *puVar3 = *param_2;
  puVar3[1] = param_2[1];
  puVar3[2] = param_2[2];
  puVar3[3] = param_2[3];
  return;
}

