
void __fastcall Model2_Dtor_AssertM2Destroy(int *param_1)

{
  if (*param_1 != 0) {
    RetOnly_37(s_Model2__M2Destroy_never_called_00873070);
  }
  if (param_1[0x40d] != 0) {
    SMem3_FreeLockedAlways1(param_1[0x40d],s_delete_0082e1f8,0xffffffff,0);
  }
  thunk_CloseHandleAndClear();
  thunk_CloseHandleAndClear();
  thunk_CloseHandleAndClear();
  return;
}

