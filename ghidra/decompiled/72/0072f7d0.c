
void __thiscall LCDText_SetFontWeight(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40 [4];
  undefined4 local_30;
  
  puVar2 = local_40;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  GetObjectA((HANDLE)param_1[0x4d],0x3c,local_40);
  local_30 = param_2;
  (**(code **)(*param_1 + 0x6c))(local_40);
  return;
}

