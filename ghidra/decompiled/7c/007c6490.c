
void __thiscall MoveLimit_Copy38EaseInto7c(int param_1,int param_2)

{
  undefined4 uVar1;
  int extraout_ECX;
  float10 fVar2;
  
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x38);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_2 + 0x3c);
  fVar2 = (float10)MoveLimit_EaseCapPlusField18(*(undefined4 *)(param_2 + 0x38));
  *(float *)(extraout_ECX + 0x7c) = (float)fVar2;
  *(undefined4 *)(extraout_ECX + 0x68) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(extraout_ECX + 0x6c) = *(undefined4 *)(param_2 + 0x44);
  uVar1 = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)(extraout_ECX + 0x5c) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(extraout_ECX + 0x60) = uVar1;
  *(undefined4 *)(extraout_ECX + 100) = 0;
  *(undefined4 *)(extraout_ECX + 0x84) = *(undefined4 *)(param_2 + 0x48);
  return;
}

