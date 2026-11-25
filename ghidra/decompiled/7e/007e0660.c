
void __fastcall CFF_Zero103Dwords_SetField190(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = param_1;
  for (iVar1 = 0x67; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[100] = param_1 + 3;
  param_1[0x65] = param_2;
  param_1[0x66] = param_3;
  return;
}

