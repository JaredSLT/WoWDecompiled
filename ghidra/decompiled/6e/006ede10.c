
/* WARNING: Type propagation algorithm not settling */

undefined4 __fastcall FrameXML_LoadDocument(char *param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  undefined1 local_450 [272];
  undefined1 local_340;
  undefined1 auStack_33f [259];
  undefined1 local_23c;
  undefined1 auStack_23b [259];
  char local_138 [260];
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined **local_28;
  undefined4 local_24;
  undefined4 *******local_20;
  uint local_1c;
  int local_18;
  char *local_14;
  void *local_10;
  code *pcStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  pcStack_c = crt_inconsistency_2_2_3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_2c = param_2;
  local_14 = param_1;
  iVar2 = SStr_FindSubstrCmpN();
  if (iVar2 != 0) {
    SStr_CopyCapped(local_138,param_1,0x104);
    iVar2 = SStr_FindSubstrCmpN_Alt();
    while (((iVar2 != 0 && ((*(char *)(iVar2 + -1) == '\\' || (*(char *)(iVar2 + -1) == '/')))) &&
           ((*(char *)(iVar2 + 2) == '\\' || (*(char *)(iVar2 + 2) == '/'))))) {
      pcVar6 = (char *)(iVar2 - 2);
      if (local_138 <= pcVar6) {
        do {
          if ((*pcVar6 == '\\') || (*pcVar6 == '/')) break;
          pcVar6 = pcVar6 + -1;
        } while (local_138 <= pcVar6);
      }
      SStr_CopyCapped(pcVar6 + 1,iVar2 + 3,0x7fffffff);
      iVar2 = SStr_FindSubstrCmpN_Alt();
    }
    param_1 = local_138;
    local_14 = param_1;
  }
  iVar2 = SStr_ChrR();
  if ((iVar2 != 0) && (iVar2 = SStr_CmpNI(iVar2,&DAT_008710c8,0x7fffffff), iVar2 == 0)) {
    uVar3 = FrameScript_LoadFile(param_3);
    ExceptionList = local_10;
    return uVar3;
  }
  local_30 = FrameXML_OpenAndParseXml(param_3);
  if (local_30 == 0) {
    ExceptionList = local_10;
    return 0;
  }
  local_20 = &local_20;
  local_1c = (uint)&local_20 | 1;
  local_24 = 8;
  local_18 = 0;
  local_28 = &PTR_FUN_007ffa10;
  local_8 = 0;
  iVar2 = XmlLoad_GetFirstField();
  iVar2 = *(int *)(iVar2 + 4);
  while (iVar2 != 0) {
    local_34 = *(int *)(iVar2 + 0x1c);
    iVar4 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_Include_008710c0,0x7fffffff);
    if (iVar4 == 0) {
      iVar2 = StrCmpStride8ReturnValue(&DAT_008710b8);
      if (iVar2 == 0) {
        CStatus_PrependEntry(&local_28,2,s_Element__Include__without_file_a_0087108c);
        iVar2 = local_34;
      }
      else {
        iVar4 = SStr_ChrR();
        if ((iVar4 != 0) && ((iVar4 - (int)param_1) + 1 < 0x104)) {
          SStr_CopyCapped(&local_340,param_1,0x104);
          auStack_33f[iVar4 - (int)param_1] = 0;
          SStr_AppendCapped(&local_340,iVar2,0x104);
        }
        FrameXML_LoadDocument(&local_28);
        iVar2 = local_34;
      }
    }
    else {
      iVar4 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_Script_00871084,0x7fffffff);
      if (iVar4 == 0) {
        iVar4 = StrCmpStride8ReturnValue(&DAT_008710b8);
        if (iVar4 != 0) {
          SStr_CopyCapped(&local_23c,iVar4,0x104);
          iVar5 = SStr_ChrR();
          if (((iVar5 == 0) && (iVar5 = SStr_ChrR(), iVar5 != 0)) &&
             (iVar5 = iVar5 - (int)param_1, param_1 = local_14, iVar5 + 1 < 0x104)) {
            SStr_CopyCapped(&local_23c,local_14,0x104);
            auStack_23b[iVar5] = 0;
            SStr_AppendCapped(&local_23c,iVar4,0x104);
            param_1 = local_14;
          }
          FrameScript_LoadFile(&local_28);
        }
        puVar1 = (undefined4 *)(iVar2 + 0xc);
        iVar2 = local_34;
        if (((char *)*puVar1 != (char *)0x0) && (*(char *)*puVar1 != '\0')) {
          SStr_PrintfVaStack(local_450,0x10f,s__s_<Scripts>_00871074,param_1);
          FrameScript_LenArgThenLoadChunk0();
          iVar2 = local_34;
        }
      }
      else {
        iVar4 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),&DAT_0087106c,0x7fffffff);
        if (iVar4 == 0) {
          pcVar6 = (char *)StrCmpStride8ReturnValue(&DAT_00838090);
          if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
            CStatus_PrependEntry(&local_28,1,s_Unnamed_font_node_at_top_level_0087104c);
            iVar2 = local_34;
          }
          else {
            GatedString_find_or_insert();
            CSimpleFont_LoadXML(iVar2,param_3);
            iVar2 = local_34;
          }
        }
        else {
          iVar2 = StrCmpStride8ReturnValue(s_virtual_00871044);
          if ((iVar2 == 0) || (iVar2 = SStr_CmpNI(iVar2,&DAT_00862234,0x7fffffff), iVar2 != 0)) {
            FrameXML_CreateNamedFrame(&local_28);
            CLayoutFrame_FlushPendingCf0bf4();
            iVar2 = local_34;
          }
          else {
            pcVar6 = (char *)StrCmpStride8ReturnValue(&DAT_00838090);
            if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
              CStatus_PrependEntry(&local_28,1,s_Unnamed_virtual_node_at_top_leve_00871020);
              iVar2 = local_34;
            }
            else {
              VirtualFrame_insert(DAT_00ceeac0,&local_28);
              iVar2 = local_34;
            }
          }
        }
      }
    }
  }
  XMLTree_FreeDocument();
  iVar2 = FrameXML_GetLoadContext();
  if ((0 < iVar2) || (0 < local_18)) {
    CStatus_AppendEntry(&local_28,0,s____Loading_file__s_0087100c,param_1);
  }
  (**(code **)(*param_3 + 8))(&local_28);
  local_8 = 0xffffffff;
  CStatus_Dtor_UnlinkList();
  ExceptionList = local_10;
  return 1;
}

