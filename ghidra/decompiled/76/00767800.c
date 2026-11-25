
void __thiscall CLayoutFrame_LoadSizeAndAnchors(int *param_1,undefined4 param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  int *piVar8;
  undefined4 local_14;
  undefined4 local_10;
  
  iVar3 = StrCmpWalkListReturnNode(&DAT_00874250);
  piVar2 = param_3;
  if ((iVar3 != 0) && (iVar3 = FrameXML_ParseDimension(&param_3,param_3), iVar3 != 0)) {
    (**(code **)(*param_1 + 0x14))(param_2);
    (**(code **)(*param_1 + 0x18))(param_3);
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0xc))();
  bVar1 = false;
  iVar3 = StrCmpStride8ReturnValue(s_setAllPoints_008784f0);
  if ((iVar3 != 0) && (iVar3 = SStr_CmpNI(iVar3,&DAT_00862234,0x7fffffff), iVar3 == 0)) {
    bVar1 = true;
  }
  iVar3 = StrCmpWalkListReturnNode(s_Anchors_008784e8);
  if (iVar3 == 0) {
    if (bVar1) {
      SetAllPoints(piVar4,1);
    }
    return;
  }
  if (bVar1) {
    (**(code **)(*piVar2 + 0xc))(piVar2,1,s_SETALLPOINTS_set_to_true_in_fram_008784ac);
  }
  iVar3 = *(int *)(iVar3 + 4);
  do {
    if (iVar3 == 0) {
      CLayoutFrame_RefreshOrDefer(0);
      return;
    }
    param_3 = (int *)0x0;
    iVar5 = StrCmpStride8ReturnValue(s_point_008784a4);
    if ((iVar5 == 0) || (iVar6 = FrameXML_LookupAnchorPoint(), iVar6 == 0)) {
      (**(code **)(*piVar2 + 0xc))(piVar2,1,s_Invalid_anchor_point_in_frame____00878470,iVar5);
    }
    else {
      pcVar7 = (char *)StrCmpStride8ReturnValue(s_relativePoint_00878494);
      if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
        local_10 = local_14;
      }
      else {
        iVar5 = FrameXML_LookupAnchorPoint();
        if (iVar5 == 0) {
          (**(code **)(*piVar2 + 0xc))(piVar2,1,s_Invalid_anchor_point_in_frame____00878470,pcVar7);
          goto LAB_007679e0;
        }
      }
      pcVar7 = (char *)StrCmpStride8ReturnValue(s_relativeTo_00878464);
      piVar8 = piVar4;
      if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
LAB_00767992:
        iVar5 = StrCmpWalkListReturnNode(s_Offset_00878418);
        if (iVar5 != 0) {
          FrameXML_ParseDimension(&param_3,piVar2);
        }
        CLayoutFrame_SetPoint(local_14,piVar8,local_10,0,param_3,0);
      }
      else {
        piVar8 = (int *)(**(code **)(*param_1 + 0x28))(pcVar7);
        if (piVar8 == (int *)0x0) {
          (**(code **)(*piVar2 + 0xc))(piVar2,1,s_Couldn_t_find_relative_frame___s_00878440,pcVar7);
        }
        else {
          if (piVar8 != param_1) goto LAB_00767992;
          (**(code **)(*piVar2 + 0xc))(piVar2,1,s_Frame_anchored_to_itself___s_00878420,pcVar7);
        }
      }
    }
LAB_007679e0:
    iVar3 = *(int *)(iVar3 + 0x1c);
  } while( true );
}

