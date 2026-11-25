
void __fastcall ProvideCa8398_U16OrFFF_Times2(int param_1,int param_2)

{
  undefined4 in_stack_00000010;
  int *in_stack_00000014;
  undefined4 *in_stack_00000018;
  
  if ((param_1 != 0) && (param_1 == 1)) {
    FillCa8398_U16OrFFF_Field10(in_stack_00000010);
    *in_stack_00000014 = param_2 * 2;
    *in_stack_00000018 = &DAT_00ca8398;
  }
  return;
}

