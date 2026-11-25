
void __fastcall FT_CallDonePtrsThenFreePair(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  
  if (*(code **)(param_2 + 8) != (code *)0x0) {
    (**(code **)(param_2 + 8))();
  }
  pcVar1 = *(code **)(*(int *)(param_3 + 0x14) + 0x3c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)();
  }
  FT_Mem_FreeAndClear();
  FT_Mem_FreeAndClear();
  return;
}

