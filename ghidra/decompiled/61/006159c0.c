
void __fastcall Movement_UnlinkEventOrError57(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  
  if (((param_1 != (int *)0x0) && (param_1 != &DAT_00c4db88)) && (*param_1 == DAT_00c4db88)) {
    piVar1 = param_1 + 1;
    if ((int *)param_1[1] != piVar1) {
      uVar2 = *(undefined4 *)(DAT_00c4db8c + 4);
      *(int *)(DAT_00c4db8c + 4) = param_1[2];
      uVar3 = param_1[2];
      iVar5 = *param_1;
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        if (iVar5 < 0) {
          iVar5 = (int)piVar1 - *(int *)(*piVar1 + 4);
        }
        piVar4 = (int *)(uVar3 + iVar5);
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      iVar5 = *piVar1;
      *piVar4 = DAT_00c4db8c;
      DAT_00c4db8c = iVar5;
      *(undefined4 *)(*piVar1 + 4) = uVar2;
      *piVar1 = (int)piVar1;
      param_1[2] = (uint)piVar1 | 1;
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

