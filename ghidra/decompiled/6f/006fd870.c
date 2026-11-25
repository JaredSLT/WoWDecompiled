
void __fastcall lparser_adjustlocalvars(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x30);
  piVar1[0xd] = piVar1[0xd] + param_2;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    *(int *)(*(int *)(*piVar1 + 0x18) + 4 + piVar1[(piVar1[0xd] - param_2) + 0xae] * 0xc) =
         piVar1[6];
  }
  return;
}

