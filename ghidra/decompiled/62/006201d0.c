
void __thiscall
CEffect_LinkAnimScale(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 *param_6)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar1 = TheTypedLookup(*param_6,param_6[1],0x234);
  if (iVar1 != 0) {
    CEffect_InsertInList(iVar1 + 0xb4);
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    if ((*(int *)(iVar1 + 0xdc) == 0) || (iVar2 = CM2Model_RequireLoadedChildren(0,0), iVar2 == 0)) {
      *(undefined4 *)(param_1 + 0x60) = 0x3f800000;
    }
    else {
      fVar3 = (float10)M2Model_GetSeqScale(0xffffffff);
      *(float *)(param_1 + 0x60) = (float)fVar3;
      Opcode(0xffffffff,param_3);
    }
    if ((*(int *)(iVar1 + 0xd8) == 0) || (iVar1 = CM2Model_RequireLoadedChildren(0,0), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 100) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x68) = 0x3f800000;
    }
    else {
      iVar1 = M2Model_HasKeyBone(4);
      if (iVar1 != 0) {
        fVar3 = (float10)M2Model_GetSeqScale(4);
        *(float *)(param_1 + 100) = (float)fVar3;
        Opcode(4,param_3);
      }
      fVar3 = (float10)M2Model_GetSeqScale(0xffffffff);
      *(float *)(param_1 + 0x68) = (float)fVar3;
      Opcode(0xffffffff,param_3);
    }
    *(undefined4 *)(param_1 + 0x1c) = param_5;
    *(undefined4 *)(param_1 + 0x58) = param_2;
    *(undefined4 *)(param_1 + 0x18) = param_4;
    *(undefined4 *)(param_1 + 8) = *param_6;
    *(undefined4 *)(param_1 + 0xc) = param_6[1];
    *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x2c) | 4;
    return;
  }
  return;
}

