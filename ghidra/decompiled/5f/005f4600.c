
void __fastcall GameObject_Strategy_AnimFromType16(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 local_4c [36];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = GameObject_FindTypeDataIndex();
  iVar2 = GameObject_C_TemplateDword(uVar1);
  if (iVar2 == 0) {
    if ((*(int *)(param_1[1] + 0xdc) != 0) || (*(int *)(param_1[1] + 0xd8) != 0)) {
      iVar3 = CM2Model_RequireLoadedChildren(0,0);
      iVar2 = DAT_008607ec;
      if (iVar3 != 0) {
        iVar3 = M2Model_HasAnimId(DAT_008607ec);
        if (iVar3 == 0) {
          SegmentCount_Splat3(0);
          SegmentCount_Splat3(0);
          local_10 = 0;
          local_28 = 0;
          local_c = 0;
          local_8 = 0;
          local_24 = 0;
          local_20 = 0;
          local_1c = 0;
          M2Model_FillSequenceInfo(DAT_008607ec,0,local_4c);
          iVar2 = local_18;
        }
        iVar3 = M2Model_GetBoneF8(0xffffffff);
        if (iVar3 != iVar2) {
          (**(code **)(*param_1 + 0x88))(2);
          return;
        }
      }
    }
  }
  else {
    uVar1 = GameObject_FindTypeDataIndex();
    iVar2 = GameObject_C_TemplateDword(uVar1);
    GameObject_C_PlayAnimOrStore280(iVar2 + 1);
  }
  return;
}

