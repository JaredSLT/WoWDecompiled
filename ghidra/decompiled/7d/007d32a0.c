
void __fastcall CopySixDwords1ac_Call5d4(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 0x56c) = *(undefined4 *)(iVar1 + 0x1ac);
  *(undefined4 *)(param_1 + 0x570) = *(undefined4 *)(iVar1 + 0x1b0);
  *(undefined4 *)(param_1 + 0x574) = *(undefined4 *)(iVar1 + 0x1b4);
  *(undefined4 *)(param_1 + 0x578) = *(undefined4 *)(iVar1 + 0x1b8);
  *(undefined4 *)(param_1 + 0x57c) = *(undefined4 *)(iVar1 + 0x1bc);
  *(undefined4 *)(param_1 + 0x580) = *(undefined4 *)(iVar1 + 0x1c0);
  (**(code **)(param_1 + 0x5d4))(*(undefined4 *)(*(int *)(iVar1 + 0x1a4) + param_2 * 4));
  return;
}

