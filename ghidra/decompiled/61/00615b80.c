
void __thiscall Unit_C_StampField130Plus500(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0x15c) + 8);
  if ((*piVar1 == DAT_00c4da98) && (piVar1[1] == DAT_00c4da9c)) {
    iVar2 = thunk_ObjectMgr_GetFieldD4OrZero();
    *(int *)(iVar2 + 0x130) = param_2 + 500;
  }
  return;
}

