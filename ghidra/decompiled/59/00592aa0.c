
void __thiscall CGxDevice_StoreDeclIndexFromTable(int param_1,undefined4 param_2,int param_3)

{
  *(int *)(param_1 + 0x27e0) = param_3;
  *(undefined4 *)(param_1 + 0x27e4) = param_2;
  *(undefined4 *)(param_1 + 0x27e8) = *(undefined4 *)(&DAT_00809c08 + param_3 * 0x10);
  return;
}

