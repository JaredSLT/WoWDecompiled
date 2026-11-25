
void __fastcall Unit_C_SkipOrSimulateMoverChain(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = thunk_ObjectMgr_GetFieldD4OrZero();
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0x120);
    if (((uVar3 & 1) != 0) || (uVar3 == 0)) {
      uVar3 = 0;
    }
    while (((uVar3 & 1) == 0 && (uVar3 != 0))) {
      uVar1 = *(uint *)(*(int *)(iVar2 + 0x118) + 4 + uVar3);
      if ((*(uint *)(uVar3 + 0x40) & 0x8000000) == 0) {
        Movement_C_SimulateMoverSpan(param_1,param_2);
        uVar3 = uVar1;
      }
      else {
        Unit_AddTimeSkippedToField130(param_1 - param_2);
        uVar3 = uVar1;
      }
    }
  }
  return;
}

