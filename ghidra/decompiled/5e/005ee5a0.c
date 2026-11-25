
int __fastcall Player_C_ControlledFarSight(int param_1)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  longlong lVar7;
  
  if ((*(byte *)(param_1 + 0x1c70) & 1) != 0) {
    lVar2 = **(longlong **)(param_1 + 8);
    lVar7 = TheActivePlayerGetter();
    if (lVar7 == lVar2) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 0xe68) + 0x830);
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 0xe68) + 0x834);
    }
    else {
      uVar3 = 0;
      uVar5 = 0;
    }
    iVar4 = TheTypedLookup(uVar3,uVar5,0x24fc);
    if (iVar4 != 0) {
      iVar1 = *(int *)(iVar4 + 0x110);
      if ((*(byte *)(iVar1 + 0xa3) & 1) != 0) {
        piVar6 = (int *)(iVar1 + 0x10);
        if (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0x14) == 0) {
          piVar6 = (int *)(iVar1 + 0x20);
        }
        if ((**(int **)(param_1 + 8) == *piVar6) && ((*(int **)(param_1 + 8))[1] == piVar6[1])) {
          return iVar4;
        }
      }
    }
  }
  return 0;
}

