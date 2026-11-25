
void __fastcall RCString_ReleaseRepOrInvalidParam(undefined *param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  if (param_1 != &DAT_00883e78) {
    piVar1 = (int *)(param_1 + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar4 = (undefined4 *)RCString_InitGlobal();
      if (puVar4 == (undefined4 *)0x0) {
        SErr_SetCachedError(0x57);
        return;
      }
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar2 = *(int *)(param_1 + 0xc);
        piVar1 = (int *)(param_1 + 0xc);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(param_1 + 0x10);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar5 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar5 = iVar2;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x10);
          *piVar1 = 0;
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
        iVar2 = *(int *)(param_1 + 0x14);
        piVar1 = (int *)(param_1 + 0x14);
        if (iVar2 != 0) {
          uVar3 = *(uint *)(param_1 + 0x18);
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            piVar5 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
          }
          else {
            piVar5 = (int *)(uVar3 & 0xfffffffe);
          }
          *piVar5 = iVar2;
          *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x18);
          *piVar1 = 0;
          *(undefined4 *)(param_1 + 0x18) = 0;
        }
      }
      (**(code **)*puVar4)(param_1);
    }
  }
  return;
}

