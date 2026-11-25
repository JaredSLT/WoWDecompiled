
void __thiscall CSimpleHTML_LoadTextNode(int *param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  pcVar4 = (char *)StrCmpStride8ReturnValue(s_align_0087a9a4);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    FrameXML_LookupJustify();
  }
  puVar5 = *(undefined1 **)(param_2 + 0xc);
  if (puVar5 == (undefined1 *)0x0) {
    puVar5 = &DAT_00882748;
  }
  pcVar4 = (char *)SStr_Dup(puVar5,s_E__build_buildWoW_ENGINE_Source__0087a844,0xd8);
  iVar1 = *(int *)(param_2 + 4);
  param_2 = 0;
  for (iVar11 = iVar1; bVar2 = iVar11 != 0, iVar11 = iVar1, bVar2; iVar11 = *(int *)(iVar11 + 0x1c))
  {
    iVar6 = SStr_CmpNI(*(undefined4 *)(iVar11 + 8),&DAT_0087a984,0x7fffffff);
    if (iVar6 == 0) {
      uVar13 = 0xdf;
      pcVar12 = s_E__build_buildWoW_ENGINE_Source__0087a844;
      iVar7 = SStr_Len(pcVar4);
      pcVar12 = (char *)SMem3_AllocThenZeroIfFlag8(iVar7 + 3,pcVar12,uVar13,iVar6);
      SStr_CopyCapped(pcVar12,pcVar4,*(int *)(iVar11 + 0x18) + 1 + param_2);
      SStr_AppendCapped(pcVar12,&DAT_0087a9a0,0x7fffffff);
      SStr_AppendCapped(pcVar12,pcVar4 + *(int *)(iVar11 + 0x18) + param_2,0x7fffffff);
      SMem3_FreeLockedAlways1(pcVar4,s_E__build_buildWoW_ENGINE_Source__0087a844,0xe3,0);
      param_2 = param_2 + 2;
    }
    else {
      iVar6 = SStr_CmpNI(*(undefined4 *)(iVar11 + 8),&DAT_0084fafc,0x7fffffff);
      pcVar12 = pcVar4;
      if (iVar6 == 0) {
        pcVar10 = *(char **)(iVar11 + 0xc);
        pcVar8 = (char *)StrCmpStride8ReturnValue(&DAT_0087a998);
        if ((((pcVar10 != (char *)0x0) && (*pcVar10 != '\0')) && (pcVar8 != (char *)0x0)) &&
           (*pcVar8 != '\0')) {
          iVar7 = SStr_Len(pcVar8);
          iVar9 = SStr_Len(pcVar10);
          iVar6 = SStr_Len(param_1[0xd8]);
          iVar6 = iVar7 + iVar9 + 1 + iVar6;
          Crt_chkstk_Probe();
          SStr_PrintfVaStack(&stack0xffffffdc,iVar6,param_1[0xd8],pcVar8,pcVar10);
          uVar14 = 0;
          uVar13 = 0xef;
          pcVar12 = s_E__build_buildWoW_ENGINE_Source__0087a844;
          iVar7 = SStr_Len(pcVar4);
          pcVar12 = (char *)SMem3_AllocThenZeroIfFlag8(iVar7 + iVar6,pcVar12,uVar13,uVar14);
          SStr_CopyCapped(pcVar12,pcVar4,*(int *)(iVar11 + 0x18) + 1 + param_2);
          SStr_AppendCapped(pcVar12,&stack0xffffffdc,0x7fffffff);
          SStr_AppendCapped(pcVar12,pcVar4 + *(int *)(iVar11 + 0x18) + param_2,0x7fffffff);
          SMem3_FreeLockedAlways1(pcVar4,s_E__build_buildWoW_ENGINE_Source__0087a844,0xf3,0);
          iVar6 = SStr_Len(&stack0xffffffdc);
          param_2 = param_2 + iVar6;
        }
      }
      else {
        uVar13 = *(undefined4 *)(iVar11 + 8);
        iVar6 = (**(code **)(*param_1 + 4))();
        if (iVar6 == 0) {
          pcVar4 = s_<unnamed>_0084c7f0;
        }
        else {
          pcVar4 = (char *)(**(code **)(*param_1 + 4))();
        }
        (**(code **)(*param_4 + 0xc))
                  (param_4,1,s_Frame__s__Unknown_element_type____0087a95c,pcVar4,uVar13);
      }
    }
    pcVar4 = pcVar12;
  }
  bVar2 = false;
  bVar3 = true;
  pcVar12 = pcVar4;
  pcVar10 = pcVar4;
  if (*pcVar4 != '\0') {
    do {
      switch(*pcVar10) {
      case '\t':
      case '\n':
      case '\r':
      case ' ':
        if ((!bVar3) && (!bVar2)) {
          bVar2 = true;
          *pcVar12 = ' ';
          goto LAB_0078aa6e;
        }
        break;
      case '|':
        if (pcVar10[1] == 'n') {
          if ((pcVar4 < pcVar12) && (bVar2)) {
            pcVar12 = pcVar12 + -1;
          }
          bVar2 = false;
          *pcVar12 = '|';
          pcVar12[1] = 'n';
          pcVar12 = pcVar12 + 2;
          bVar3 = true;
          pcVar10 = pcVar10 + 1;
          break;
        }
      default:
        bVar3 = false;
        bVar2 = false;
        *pcVar12 = *pcVar10;
LAB_0078aa6e:
        pcVar12 = pcVar12 + 1;
      }
      pcVar8 = pcVar10 + 1;
      pcVar10 = pcVar10 + 1;
    } while (*pcVar8 != '\0');
    if ((pcVar4 < pcVar12) && (bVar2)) {
      pcVar12 = pcVar12 + -1;
    }
  }
  *pcVar12 = '\0';
  CSimpleHTML_AddFontStringContent(pcVar4,param_3,1);
  SMem3_FreeLockedAlways1(pcVar4,s_E__build_buildWoW_ENGINE_Source__0087a844,0x128,0);
  return;
}

