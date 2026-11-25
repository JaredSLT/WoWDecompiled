
undefined4 ParseBindingXml(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  uint uVar10;
  undefined1 local_420 [1024];
  char *local_20;
  int local_1c;
  undefined4 local_18;
  char *local_14;
  undefined4 local_10;
  uint *local_c;
  int local_8;
  
  if (param_3 == (int *)0x0) {
    param_3 = &DAT_00b7124c;
  }
  iVar4 = SFile2_LoadFile(0,param_1,&local_10,&local_18,0,1,0);
  if (iVar4 == 0) {
    (**(code **)(*param_3 + 0xc))(param_3,2,s_Couldn_t_open__s_00846ff4,param_1);
    return 0;
  }
  Md5_Update(local_18);
  iVar4 = XMLTree_Parse();
  local_1c = iVar4;
  SMem3_FreeLockedAlways1(local_10,s_E__build_buildWoW_WoW_Source_Ui__00846e0c,0x156,0);
  if (iVar4 == 0) {
    (**(code **)(*param_3 + 0xc))(param_3,2,s_Couldn_t_parse_XML_in__s_00846fd8,param_1);
    return 0;
  }
  iVar4 = XmlLoad_GetFirstField();
  iVar4 = *(int *)(iVar4 + 4);
  local_8 = iVar4;
  if (iVar4 != 0) {
    do {
      local_8 = iVar4;
      iVar5 = SStr_CmpNI(*(undefined4 *)(iVar4 + 8),s_Binding_00846fd0,0x7fffffff);
      if (iVar5 == 0) {
        pcVar6 = (char *)StrCmpStride8ReturnValue(&DAT_00838090);
        local_20 = *(char **)(iVar4 + 0xc);
        if ((pcVar6 == (char *)0x0) || (*pcVar6 == '\0')) {
          (**(code **)(*param_3 + 0xc))
                    (param_3,1,s_Found_binding_with_no_name_in__s_00846ec8,param_1);
        }
        else if ((local_20 == (char *)0x0) || (*local_20 == '\0')) {
          (**(code **)(*param_3 + 0xc))
                    (param_3,1,s_Found_binding__s_with_no_script_i_00846eec,pcVar6,param_1);
        }
        else {
          iVar5 = StrCmpStride8ReturnValue(s_debug_00846fac);
          if (((iVar5 == 0) || (iVar5 = FrameXML_ParseBool(), iVar5 == 0)) &&
             ((iVar5 = StrCmpStride8ReturnValue(s_platform_00846fa0), iVar5 == 0 ||
              (iVar5 = SStr_CmpNI(iVar5,s_windows_00846f98,0x7fffffff), iVar5 == 0)))) {
            puVar3 = local_c;
            puVar8 = local_c + 2;
            if (local_c[0xb] != 0xffffffff) {
              uVar7 = SStr_JenkinsHashNorm(pcVar6);
              puVar9 = *(uint **)(puVar3[9] + 8 + (uVar7 & puVar3[0xb]) * 0xc);
              if ((((uint)puVar9 & 1) != 0) || (puVar9 == (uint *)0x0)) {
                puVar9 = (uint *)0x0;
              }
              for (; (((uint)puVar9 & 1) == 0 && (puVar9 != (uint *)0x0));
                  puVar9 = *(uint **)((int)puVar9 +
                                     *(int *)(puVar3[9] + (uVar7 & puVar3[0xb]) * 0xc) + 4)) {
                if ((*puVar9 == uVar7) &&
                   (iVar4 = SStr_CmpNI(puVar9[5],pcVar6,0x7fffffff), iVar4 == 0)) {
                  (**(code **)(*param_3 + 0xc))
                            (param_3,1,s_Binding__s_is_defined_more_than_o_00846f6c,pcVar6,param_1);
                  iVar4 = local_8;
                  goto LAB_004b745b;
                }
              }
            }
            local_14 = (char *)StrCmpStride8ReturnValue(s_header_00846f64);
            if ((local_14 != (char *)0x0) && (*local_14 != '\0')) {
              SStr_PrintfVaStack(local_420,0x400,s_HEADER__s_00846f58,local_14);
              if (puVar3[0xb] != 0xffffffff) {
                uVar7 = SStr_JenkinsHashNorm(local_420);
                puVar9 = *(uint **)(puVar3[9] + 8 + (puVar3[0xb] & uVar7) * 0xc);
                if ((((uint)puVar9 & 1) != 0) || (puVar9 == (uint *)0x0)) {
                  puVar9 = (uint *)0x0;
                }
                for (; (((uint)puVar9 & 1) == 0 && (puVar9 != (uint *)0x0));
                    puVar9 = *(uint **)((int)puVar9 +
                                       *(int *)(puVar3[9] + (puVar3[0xb] & uVar7) * 0xc) + 4)) {
                  if ((*puVar9 == uVar7) &&
                     (iVar4 = SStr_CmpNI(puVar9[5],local_420,0x7fffffff), iVar4 == 0)) {
                    (**(code **)(*param_3 + 0xc))
                              (param_3,1,s_Binding_header__s_is_defined_mor_00846f24,local_14,
                               param_1);
                    goto LAB_004b7304;
                  }
                }
              }
              uVar7 = SStr_JenkinsHashNorm(local_420);
              if (puVar3[0xb] == 0xffffffff) {
                KEYCOMMAND_ResetBucketsTo4();
              }
              uVar10 = puVar3[0xb] & uVar7;
              iVar4 = KEYCOMMAND_RehashIfChainLong(uVar10);
              if (iVar4 != 0) {
                uVar10 = puVar3[0xb] & uVar7;
              }
              puVar9 = (uint *)(**(code **)(*puVar8 + 4))(puVar3[9] + uVar10 * 0xc,0,0);
              ParseBindingXml_SpliceKeycommandLink(puVar9,2,0);
              *puVar9 = uVar7;
              puVar1 = (undefined1 *)puVar9[5];
              if (puVar1 != local_420) {
                if (puVar1 != (undefined1 *)0x0) {
                  SMem3_FreeLockedAlways1(puVar1,s__________storm_h_stpl_h_008362c0,0x8c2,0);
                }
                uVar7 = SStr_Dup(local_420,s__________storm_h_stpl_h_008362c0,0x8c3);
                puVar9[5] = uVar7;
              }
              puVar9[6] = *local_c;
              *local_c = *local_c + 1;
              puVar9[7] = 0;
            }
LAB_004b7304:
            local_14 = (char *)SStr_JenkinsHashNorm(pcVar6);
            if (puVar3[0xb] == 0xffffffff) {
              puVar3[0xb] = 3;
              TSExplicitList_KEYCOMMAND_SetCount(4);
              uVar7 = 0;
              do {
                ParseBindingXml_RebaseKeycommandList(4);
                uVar7 = uVar7 + 1;
              } while (uVar7 <= puVar3[0xb]);
            }
            pcVar2 = local_14;
            uVar7 = puVar3[0xb] & (uint)local_14;
            iVar4 = KEYCOMMAND_RehashIfChainLong(uVar7);
            if (iVar4 != 0) {
              uVar7 = puVar3[0xb] & (uint)pcVar2;
            }
            puVar8 = (uint *)(**(code **)(*puVar8 + 4))(puVar3[9] + uVar7 * 0xc,0,0);
            ParseBindingXml_SpliceKeycommandLink(puVar8,2,0);
            *puVar8 = (uint)pcVar2;
            pcVar2 = (char *)puVar8[5];
            if (pcVar2 != pcVar6) {
              if (pcVar2 != (char *)0x0) {
                SMem3_FreeLockedAlways1(pcVar2,s__________storm_h_stpl_h_008362c0,0x8c2,0);
              }
              uVar7 = SStr_Dup(pcVar6,s__________storm_h_stpl_h_008362c0,0x8c3);
              puVar8[5] = uVar7;
            }
            iVar4 = StrCmpStride8ReturnValue(s_hidden_00846f1c);
            if ((iVar4 == 0) || (iVar4 = FrameXML_ParseBool(), iVar4 == 0)) {
              puVar8[6] = *local_c;
              *local_c = *local_c + 1;
            }
            else {
              uVar7 = local_c[1];
              local_c[1] = uVar7 + 1;
              puVar8[6] = -(uVar7 + 1);
            }
            uVar7 = FrameScript_LoadChunkAndRef();
            puVar8[7] = uVar7;
            iVar4 = StrCmpStride8ReturnValue(s_runOnUp_00846f14);
            if (iVar4 == 0) {
              puVar8[8] = 0;
              iVar4 = local_8;
            }
            else {
              uVar7 = FrameXML_ParseBool();
              puVar8[8] = uVar7;
              iVar4 = local_8;
            }
          }
        }
      }
      else {
        (**(code **)(*param_3 + 0xc))
                  (param_3,1,s_Unknown_node_type__s_in__s_00846fb4,*(undefined4 *)(iVar4 + 8),
                   param_1);
      }
LAB_004b745b:
      iVar4 = *(int *)(iVar4 + 0x1c);
    } while (iVar4 != 0);
    local_8 = 0;
  }
  XMLTree_FreeDocument();
  return 1;
}

