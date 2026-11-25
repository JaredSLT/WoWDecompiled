
undefined8 __thiscall MoveLimit_CopyTransportPosOrZero(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  int iVar3;
  float10 fVar4;
  
  iVar3 = *(int *)(param_2 + 8);
  uVar2 = *(undefined8 *)(param_2 + 8);
  if (iVar3 != 0 || *(int *)(param_2 + 0xc) != 0) {
    iVar3 = Movement_C_HasTransportFlag(iVar3,*(int *)(param_2 + 0xc));
    if (iVar3 == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_2 + 0x1c);
    uVar1 = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 *)(param_1 + 0x1c) = uVar1;
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    fVar4 = (float10)MoveLimit_EaseCapPlusField18(*(undefined4 *)(param_1 + 0x78));
    *(float *)(param_1 + 0x7c) = (float)fVar4;
    *(float *)(param_1 + 0x80) =
         *(float *)(param_1 + 0x80) - (*(float *)(param_2 + 0x2c) - *(float *)(param_2 + 0x1c));
  }
  return uVar2;
}

