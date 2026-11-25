
undefined4 __fastcall FrameXML_LoadTocOrXmlFile(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_218;
  undefined4 local_217;
  char acStack_115 [265];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = param_2;
  SStr_PrintfVaStack(acStack_115 + 1,0x104,&DAT_0082e424,param_3,param_2);
  iVar2 = SStr_Len(acStack_115 + 1);
  cVar1 = acStack_115[iVar2];
  for (pcVar3 = acStack_115 + iVar2 + 1; (cVar1 == ' ' && (acStack_115 + 1 < pcVar3));
      pcVar3 = pcVar3 + -1) {
    cVar1 = pcVar3[-2];
  }
  *pcVar3 = '\0';
  iVar2 = SStr_FindSubstrCmpN_Alt();
  if (iVar2 != 0) {
    iVar2 = SStr_FindSubstrCmpN_Alt();
    while (((iVar2 != 0 && ((*(char *)(iVar2 + -1) == '\\' || (*(char *)(iVar2 + -1) == '/')))) &&
           ((*(char *)(iVar2 + 2) == '\\' || (*(char *)(iVar2 + 2) == '/'))))) {
      pcVar3 = (char *)(iVar2 - 2);
      if (acStack_115 + 1 <= pcVar3) {
        do {
          if ((*pcVar3 == '\\') || (*pcVar3 == '/')) break;
          pcVar3 = pcVar3 + -1;
        } while (acStack_115 + 1 <= pcVar3);
      }
      SStr_CopyCapped(pcVar3 + 1,iVar2 + 3,0x7fffffff);
      iVar2 = SStr_FindSubstrCmpN_Alt();
    }
  }
  local_218 = 0;
  puVar7 = &local_217;
  for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  *(undefined2 *)puVar7 = 0;
  *(undefined1 *)((int)puVar7 + 2) = 0;
  uVar4 = SStr_ChrR_KeepLast();
  uVar5 = SStr_ChrR_KeepLast();
  if (uVar5 < uVar4) {
    uVar5 = uVar4;
  }
  if (uVar5 != 0) {
    uVar4 = (uVar5 - (int)(acStack_115 + 1)) + 2;
    if (uVar4 < 0x104) {
      SStr_CopyCapped(&local_218,acStack_115 + 1,uVar4);
      *(undefined1 *)((int)&local_217 + (uVar5 - (int)(acStack_115 + 1)) + 1) = 0;
    }
  }
  iVar2 = SFile2_LoadFile(0,acStack_115 + 1,&param_3,&local_8,1,1,0);
  if (iVar2 == 0) {
    return 0;
  }
  Md5_Update(local_8);
  iVar2 = SStr_ChrR();
  if (iVar2 != 0) {
    iVar6 = SStr_CmpNI(iVar2,&DAT_00853738,0x7fffffff);
    if (iVar6 == 0) {
      FrameXML_DispatchTocLines(local_8,&local_218);
    }
    else {
      iVar2 = SStr_CmpNI(iVar2,&DAT_00871338,0x7fffffff);
      if (iVar2 == 0) {
        FrameXML_ScanAngleScriptLines(local_8,&local_218);
      }
    }
  }
  SFile2_FreeBytes(param_3);
  return 1;
}

