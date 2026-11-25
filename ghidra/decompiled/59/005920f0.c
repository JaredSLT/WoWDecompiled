
void __thiscall Copy0x180Dwords_FromField928(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 != (undefined4 *)(param_1 + 0x928)) {
    puVar2 = (undefined4 *)(param_1 + 0x928);
    for (iVar1 = 0x180; iVar1 != 0; iVar1 = iVar1 + -1) {
      *param_2 = *puVar2;
      puVar2 = puVar2 + 1;
      param_2 = param_2 + 1;
    }
  }
  return;
}

