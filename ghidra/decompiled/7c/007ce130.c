
void __fastcall Module_CallDone18AndClear(int *param_1,int param_2)

{
  if (*(code **)(*param_1 + 0x18) != (code *)0x0) {
    (**(code **)(*param_1 + 0x18))();
  }
  if (param_2 == 0) {
    FT_Mem_FreeAndClear();
  }
  *param_1 = 0;
  return;
}

