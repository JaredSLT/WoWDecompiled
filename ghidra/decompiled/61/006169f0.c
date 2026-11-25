
undefined4 __fastcall Movement_ReadCollisionTick(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
  if ((iVar1 != 0) && ((*(byte *)(iVar1 + 0x124) & 1) != 0)) {
    *param_1 = *(undefined4 *)(iVar1 + 0x128);
    return 1;
  }
  return 0;
}

