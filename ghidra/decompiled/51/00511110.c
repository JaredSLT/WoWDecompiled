
void __fastcall Camera_ClearFlag200AndScaleAxis(int param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) & 0xfffffdff;
  iVar3 = Vec3_LargestAbsAxis();
  fVar1 = *(float *)(param_1 + 0x110 + iVar3 * 4);
  fVar2 = *(float *)(DAT_00be10bc + 0x24);
  *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0x110);
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x114);
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x118);
  *(float *)(param_1 + 0x23c) = ABS(fVar1) / fVar2;
  uVar4 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(param_1 + 0x238) = uVar4;
  return;
}

