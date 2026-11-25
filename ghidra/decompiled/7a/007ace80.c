
void __fastcall CBaseManagedPtrVec_Destroy(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar1 = param_1 + 6;
  while ((uVar2 = param_1[7], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    piVar4 = (int *)(param_1[5] + uVar2);
    if (*piVar4 != 0) {
      piVar3 = (int *)CBaseManagedPtrVec_ResolveLink(0xffffffff);
      *piVar3 = *piVar4;
      *(int *)(*piVar4 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
    }
  }
  if (*piVar1 != 0) {
    piVar4 = (int *)CBaseManagedPtrVec_ResolveLink(0xffffffff);
    *piVar4 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[7];
    *piVar1 = 0;
    param_1[7] = 0;
  }
  if (param_1[4] != 0) {
    SMem3_FreeLockedAlways1(param_1[4],s__PAVCBaseManaged___0087d5e8,0xfffffffe,0);
  }
  *param_1 = &PTR_FUN_0080257c;
  return;
}

