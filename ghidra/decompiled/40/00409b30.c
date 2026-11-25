
void __fastcall type_info_Dtor_FreeName_Lock1b(undefined4 *param_1)

{
  *param_1 = &type_info::vftable;
  Crt_LockSlotLazyInit(0x1b);
  if (param_1[1] != 0) {
    Crt_FreeSbhOrHeap(param_1[1]);
  }
  Crt_SetLocale_LeaveLock(0x1b);
  return;
}

