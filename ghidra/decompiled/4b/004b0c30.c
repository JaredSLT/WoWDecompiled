
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __thiscall ChatBubbleFrame_TickFade(int *param_1,int *param_2,int *param_3)

{
  float fVar1;
  uint in_EAX;
  int iVar2;
  float *pfVar3;
  uint uVar4;
  undefined1 local_70 [20];
  float local_5c;
  float local_50;
  undefined1 local_34 [12];
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if (((param_2 == (int *)0x0) || (in_EAX = param_3[0x36], param_3[0x38] == 0)) || (in_EAX == 0)) {
LAB_004b0e8e:
    return in_EAX & 0xffffff00;
  }
  iVar2 = CM2Model_RequireLoadedChildren(0,0);
  in_EAX = 0;
  if (iVar2 == 0) goto LAB_004b0e8e;
  (**(code **)(*param_3 + 0x14))(&local_28);
  pfVar3 = (float *)(**(code **)(*param_2 + 0x14))(local_34);
  local_10 = *pfVar3 - local_28;
  local_c = pfVar3[1] - local_24;
  local_8 = pfVar3[2] - local_20;
  iVar2 = Unit_TestOffset94Zero();
  if ((iVar2 == 0) || (_DAT_00806798 <= local_10 * local_10 + local_c * local_c + local_8 * local_8)
     ) {
    if ((char)param_1[0x32] != '\0') {
      ChatBubbleFrame_BeginFadeOut(0);
    }
  }
  else if ((char)param_1[0x32] != -1) {
    ChatBubbleFrame_BeginFadeIn();
  }
  iVar2 = thunk_ServerLink_TruncTickOrTsc();
  if (((*(byte *)(param_1 + 200) & 2) == 0) && (param_1[0xd0] + 0xfa < iVar2 - param_1[0xce])) {
    ChatBubbleFrame_BeginFadeOut(1);
  }
  in_EAX = param_1[200];
  if ((in_EAX & 1) == 0) {
    if ((in_EAX & 2) == 0) goto LAB_004b0dc6;
    if (0xfa < (uint)(iVar2 - param_1[0xcf])) {
      if ((in_EAX & 4) != 0) goto LAB_004b0e8e;
      param_1[200] = in_EAX & 0xfffffff9;
      param_1[0x34] = 0;
      (**(code **)(*param_1 + 0x84))();
      goto LAB_004b0dc6;
    }
    uVar4 = (uint)(byte)(-(char)((uint)((iVar2 - param_1[0xcf]) * 0xff) / 0xfa) - 1);
  }
  else {
    if (0xfa < (uint)(iVar2 - param_1[0xcf])) {
      (**(code **)(*param_1 + 0x28))(0xff);
      param_1[200] = param_1[200] & 0xfffffffe;
      goto LAB_004b0dc6;
    }
    uVar4 = (uint)((iVar2 - param_1[0xcf]) * 0xff) / 0xfa;
  }
  (**(code **)(*param_1 + 0x28))(uVar4);
LAB_004b0dc6:
  if ((ABS((float)param_1[0xd5]) < _DAT_008029d4) && (param_3[0x36] != 0)) {
    iVar2 = CM2Model_RequireLoadedChildren(0,0);
    if (iVar2 != 0) {
      SegmentCount_Splat3(0);
      SegmentCount_Splat3(0);
      local_10 = 0.0;
      local_c = 0.0;
      local_8 = 0.0;
      StoreVec3AndScalar(&local_10,0);
      M2Model_FillSequenceInfo(0,0,local_70);
      param_1[0xd5] = (int)((local_50 - local_5c) * (float)param_3[0x24]);
    }
  }
  (**(code **)(*param_3 + 0x14))(&local_1c);
  fVar1 = local_14 + (float)param_1[0xd5] + _DAT_007ffd7c;
  param_1[0xcb] = local_1c;
  param_1[0xcc] = local_18;
  param_1[0xcd] = (int)fVar1;
  return CONCAT31((int3)((uint)fVar1 >> 8),1);
}

