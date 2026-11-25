
void __thiscall NameGen_CopyMatchingRaceSexThenCount(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  PBD_FreePointerBlock();
  iVar1 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar4 = -1;
  iVar2 = DAT_00c0da78;
  if (0 < DAT_00c0da7c) {
    do {
      if ((iVar1 < 0) || (iVar3 = iVar2, DAT_00c0da7c <= iVar1)) {
        iVar3 = 0;
      }
      if (iVar4 == -1) {
        if ((*(int *)(iVar3 + 8) == param_2) && (*(int *)(iVar3 + 0xc) == param_3)) {
          iVar4 = iVar1;
        }
      }
      else {
        iVar5 = iVar1;
        if (*(int *)(iVar3 + 8) != param_2) break;
      }
      iVar1 = iVar1 + 1;
      iVar5 = DAT_00c0da7c;
      iVar2 = iVar2 + 0x10;
    } while (iVar1 < DAT_00c0da7c);
    if (iVar4 != -1) {
      iVar5 = iVar5 - iVar4;
      if (iVar5 != 0) {
        PBD_SetPointerCapacity(iVar5);
        param_1[1] = iVar5;
      }
      iVar2 = 0;
      if (0 < iVar5) {
        iVar1 = iVar4 << 4;
        do {
          if ((iVar4 < 0) || (DAT_00c0da7c <= iVar4)) {
            iVar3 = 0;
          }
          else {
            iVar3 = iVar1 + DAT_00c0da78;
          }
          *(undefined4 *)(param_1[2] + iVar2 * 4) = *(undefined4 *)(iVar3 + 4);
          iVar1 = iVar1 + 0x10;
          iVar2 = iVar2 + 1;
          iVar4 = iVar4 + 1;
        } while (iVar2 < iVar5);
      }
      NameGen_CountSlidingKeysAndQsort();
    }
  }
  return;
}

