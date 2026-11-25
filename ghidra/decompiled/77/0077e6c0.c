
void __thiscall Backdrop_LoadXmlNode(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int *piVar6;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_10 = StrCmpStride8ReturnValue(s_bgFile_008798a0);
  pcVar3 = (char *)StrCmpStride8ReturnValue(s_edgeFile_00879894);
  pcVar4 = (char *)StrCmpStride8ReturnValue(&DAT_0087988c);
  local_c = 0;
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    local_c = FrameXML_ParseBool();
  }
  if ((pcVar3 == (char *)0x0) || (local_8 = 0xff, *pcVar3 == '\0')) {
    local_8 = 0;
  }
  ZeroKey_AssignOrEmptyRep(local_10);
  *(undefined4 *)(param_1 + 0x3c) = local_8;
  *(undefined4 *)(param_1 + 0x40) = local_c;
  ZeroKey_AssignOrEmptyRep(pcVar3);
  piVar2 = param_3;
  for (iVar1 = *(int *)(param_2 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x1c)) {
    iVar5 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_TileSize_00879cf0,0x7fffffff);
    if (iVar5 == 0) {
      iVar5 = FrameXML_ParseValue(piVar2);
      if (iVar5 != 0) {
        *(undefined4 *)(param_1 + 0x4c) = local_10;
      }
    }
    else {
      iVar5 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_EdgeSize_00879ce4,0x7fffffff);
      if (iVar5 == 0) {
        iVar5 = FrameXML_ParseValue(piVar2);
        if (iVar5 != 0) {
          *(undefined4 *)(param_1 + 0x48) = local_c;
        }
      }
      else {
        iVar5 = SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_BackgroundInsets_00879cd0,0x7fffffff);
        if (iVar5 == 0) {
          iVar5 = FrameXML_ParseInset(&local_14,&local_18,&local_1c,piVar2);
          if (iVar5 != 0) {
            *(undefined4 *)(param_1 + 0x58) = local_8;
            *(undefined4 *)(param_1 + 0x5c) = local_14;
            *(undefined4 *)(param_1 + 0x50) = local_18;
            *(undefined4 *)(param_1 + 0x54) = local_1c;
          }
        }
        else {
          piVar6 = (int *)SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_Color_00878d5c,0x7fffffff);
          if (piVar6 == (int *)0x0) {
            param_3 = piVar6;
            LookupFloatKeysPack4Bytes(piVar2);
            Backdrop_StoreByte60ColorApply(&param_3);
          }
          else {
            piVar6 = (int *)SStr_CmpNI(*(undefined4 *)(iVar1 + 8),s_BorderColor_00879cc4,
                                         0x7fffffff);
            if (piVar6 == (int *)0x0) {
              param_3 = piVar6;
              LookupFloatKeysPack4Bytes(piVar2);
              Backdrop_StoreByte64ColorApplyChildren(&param_3);
            }
            else {
              (**(code **)(*piVar2 + 0xc))
                        (piVar2,1,s_Unknown_child_node_in__s_element_00871464,
                         *(undefined4 *)(param_2 + 8),*(undefined4 *)(iVar1 + 8));
            }
          }
        }
      }
    }
  }
  return;
}

