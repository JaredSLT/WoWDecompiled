
void __thiscall CSimpleTop_ApplyDragDelta(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_2 + 0x24) - *(float *)(param_1 + 0xd08);
  fVar2 = *(float *)(param_2 + 0x28) - *(float *)(param_1 + 0xd0c);
  if ((fVar1 != DAT_007ffd74) || (fVar2 != DAT_007ffd74)) {
    CSimpleFrame_MoveLayoutA0(fVar1,fVar2,*(undefined4 *)(param_1 + 0xd04));
  }
  *(float *)(param_1 + 0xd08) = fVar1 + *(float *)(param_1 + 0xd08);
  *(float *)(param_1 + 0xd0c) = fVar2 + *(float *)(param_1 + 0xd0c);
  return;
}

