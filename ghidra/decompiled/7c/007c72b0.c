
void __fastcall MoveLimit_StoreStepCapIf2000(int param_1)

{
  int extraout_ECX;
  float10 fVar1;
  
  if ((*(uint *)(param_1 + 0x40) & 0x2000) != 0) {
    fVar1 = (float10)MoveLimit_StepCapByTime78();
    *(float *)(extraout_ECX + 0xa0) = (float)fVar1;
    *(undefined4 *)(extraout_ECX + 0x78) = 0;
    *(undefined4 *)(extraout_ECX + 0x7c) = *(undefined4 *)(extraout_ECX + 0x18);
  }
  return;
}

