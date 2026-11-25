
void __fastcall
CBaseManagedPtrVec_Store18RelinkOrErr57(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,uint param_6
            )

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  if ((((param_1 != 0) && (param_2 < *(uint *)(param_1 + 0xc))) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 0x10) + param_2 * 4), iVar2 != 0)) &&
     (param_6 == *(byte *)(iVar2 + 0xc))) {
    *(int *)(iVar2 + 0x10) = param_3;
    *(undefined4 *)(iVar2 + 0x14) = param_4;
    *(undefined4 *)(iVar2 + 0x18) = param_5;
    piVar1 = (int *)(iVar2 + 4);
    *(byte *)(iVar2 + 0xd) = *(byte *)(iVar2 + 0xd) | 4;
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      uVar4 = *(uint *)(iVar2 + 8);
      if (((uVar4 & 1) == 0) && (uVar4 != 0)) {
        piVar5 = (int *)((int)piVar1 + (uVar4 - *(int *)(iVar3 + 4)));
      }
      else {
        piVar5 = (int *)(uVar4 & 0xfffffffe);
      }
      *piVar5 = iVar3;
      *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(iVar2 + 8);
      *piVar1 = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    if (((*(byte *)(iVar2 + 0xd) & 1) != 0) || (param_3 != 0)) {
      CBaseManagedPtrVec_InsertByFloat18Desc(iVar2);
    }
    return;
  }
  SErr_SetCachedError(0x57);
  return;
}

