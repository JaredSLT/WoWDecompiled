
void CSimpleFrame_LoadInheritedFrames(undefined4 param_1,undefined4 param_2)

{
  char *pcVar1;
  int iVar2;
  
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_inherits_00871110);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (iVar2 = JenkinsBucketLookupReturn6(), iVar2 != 0)) {
    CSimpleFrame_LoadInheritedFrames(iVar2,param_2);
  }
  iVar2 = StrCmpWalkListReturnNode(s_Frames_0087879c);
  if (iVar2 != 0) {
    for (iVar2 = *(int *)(iVar2 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
      FrameXML_CreateNamedFrame(param_2);
    }
  }
  return;
}

