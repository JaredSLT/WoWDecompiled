
/* WARNING: Instruction at (ram,0x006113f4) overlaps instruction at (ram,0x006113f3)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
UnitVis_DrawBobbingExtentMesh(byte *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,uint *param_7,int param_8)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar5;
  uint uVar3;
  float *pfVar4;
  byte in_CF;
  float10 fVar6;
  undefined4 in_stack_00000030;
  int in_stack_00000034;
  int in_stack_00000040;
  int in_stack_00000044;
  undefined4 in_stack_00000050;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  bVar5 = (byte)((uint)_DAT_8c006112 >> 8);
  bVar2 = bVar5 + *param_1;
  if ((CARRY1(bVar5,*param_1) || CARRY1(bVar2,in_CF)) || (byte)(bVar2 + in_CF) == '\0') {
    pbVar1 = (byte *)(param_2 + 0x36006112);
    bVar2 = *pbVar1;
    bVar5 = (byte)((uint)param_6 >> 8);
    *pbVar1 = *pbVar1 + bVar5;
    if (CARRY4((uint)&stack0x00000020,*param_7) ||
        CARRY4((uint)(&stack0x00000020 + *param_7),(uint)CARRY1(bVar2,bVar5))) {
      *(char *)(in_stack_00000034 + 0x13) =
           *(char *)(in_stack_00000034 + 0x13) + (char)in_stack_00000030;
      *(char *)(in_stack_00000040 + -0x6fff9eee) =
           *(char *)(in_stack_00000040 + -0x6fff9eee) + (char)((uint)in_stack_00000050 >> 8);
      param_2 = in_stack_00000040;
      param_8 = in_stack_00000044;
    }
  }
  else {
    *(char *)(param_8 + -0x6f6f6f70) = *(char *)(param_8 + -0x6f6f6f70) + (char)param_6;
    param_8 = param_3;
  }
  if ((DAT_00c4d888 == 4) || (DAT_00c4d888 == 10)) {
    uVar3 = thunk_ServerLink_TruncTickOrTsc(param_2);
    fVar6 = (float10)fsin(((float10)(int)(uVar3 % DAT_00860ae0) * (float10)_DAT_0080295c) /
                          (float10)(int)DAT_00860ae0);
    param_7 = (uint *)(float)(((float10)_DAT_00860ae8 - (float10)_DAT_00860ae4) *
                              (fVar6 + (float10)_DAT_007ff9d8) * (float10)_DAT_007ffa24 +
                             (float10)_DAT_00860ae4);
    pfVar4 = (float *)Movement_TransformPointOrCopy(&param_4,&DAT_00c4d890);
    fStack_c = *pfVar4 - (float)param_7;
    fStack_8 = pfVar4[1] - (float)param_7;
    uStack_4c = 0x3f800000;
    fStack_4 = pfVar4[2] - (float)param_7;
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0x3f800000;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2c = 0;
    uStack_28 = 0;
    uStack_24 = 0x3f800000;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_10 = 0x3f800000;
    Mat4_IdentityYawFromCameraFacing(&uStack_4c,&DAT_00c4d890);
    thunk_DwordStack18_PushStored8();
    UnitVis_RecordStatesIfC4dac4();
    param_7 = (uint *)0xffffff7f;
    PushTwoMatsThenDrawExtentMesh(&uStack_4c,0x3f000000,0x200122);
    thunk_CGxDevice_PopStateIdStack18();
  }
  return;
}

