
void thunk_ClearObject104IfFieldD4(void)

{
  int iVar1;
  
  iVar1 = thunk_ObjectMgr_GetFieldD4OrZero();
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x104) != 0)) {
    Crt_fclose(*(int *)(iVar1 + 0x104));
    *(undefined4 *)(iVar1 + 0x104) = 0;
  }
  return;
}

