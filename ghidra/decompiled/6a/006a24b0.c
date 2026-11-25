
void __thiscall ModelList138_CommandOpcode4(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x138);
  if (((uVar1 & 1) != 0) || (uVar1 == 0)) {
    uVar1 = 0;
  }
  for (; ((uVar1 & 1) == 0 && (uVar1 != 0));
      uVar1 = *(uint *)(*(int *)(param_1 + 0x130) + uVar1 + 4)) {
    ModelListB0_CommandOpcode4(param_2,param_3);
  }
  return;
}

