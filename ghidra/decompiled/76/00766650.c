
undefined4 __fastcall OsIme_SyncThenCall1134(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
  pcVar1 = *(code **)(param_2 + 0x1134);
  OsIme_SyncAssociateContext();
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  return 1;
}

