
void __thiscall ModelListB0_CommandOpcode4(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xb0);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(*(int *)(param_1 + 0xa8) + uVar1 + 4)
      ) {
    if (*(int *)(*(int *)(uVar1 + 4) + 0x88) != 0) {
      CommandOpcode(0xffffffff,param_2,0xffffffff,0,0x3f800000,1,1);
    }
  }
  return;
}

