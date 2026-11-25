
void __fastcall FT_FreeArg2Field74IfSet(undefined4 param_1,int param_2)

{
  if (*(int *)(param_2 + 0x74) != 0) {
    thunk_FT_Mem_FreeAndClear_OneArg24();
    return;
  }
  return;
}

