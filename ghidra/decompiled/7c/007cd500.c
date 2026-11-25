
void __fastcall FT_Mem_FreeAndClear(int param_1,int *param_2)

{
  if ((param_2 != (int *)0x0) && (*param_2 != 0)) {
    (**(code **)(param_1 + 8))();
    *param_2 = 0;
  }
  return;
}

