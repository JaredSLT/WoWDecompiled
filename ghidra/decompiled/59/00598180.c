
void CGxShaderParam_LoadFromStream(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined1 local_d8 [152];
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  uint local_28;
  int local_24;
  undefined4 local_20;
  uint local_c;
  uint local_8;
  
  CGxShaderParam_InitEmptyLinks();
  SFile_ReadSyncOrEnqueueByKind(param_1,&local_8,4,0,0,0);
  local_c = 0;
  if (local_8 != 0) {
    do {
      GxObj_ReadSixSpansTo0_4c_54(param_1);
      iVar2 = GxList_FindBySStrCmpN(param_2,local_d8);
      if (iVar2 == 0) {
        iVar2 = SMem3_AllocThenZeroIfFlag8(200,s___AVCGxShaderParam___0085b0c0,0xfffffffe,8);
        if (iVar2 == 0) {
          iVar2 = 0;
LAB_0059821f:
          piVar4 = param_2 + 1;
        }
        else {
          iVar2 = CGxShaderParam_InitEmptyLinks();
          if (iVar2 == 0) goto LAB_0059821f;
          piVar4 = (int *)(*param_2 + iVar2);
        }
        if (*piVar4 != 0) {
          piVar3 = (int *)CGxShaderParam_AbsRelLink(0xffffffff);
          *piVar3 = *piVar4;
          *(int *)(*piVar4 + 4) = piVar4[1];
          *piVar4 = 0;
          piVar4[1] = 0;
        }
        iVar1 = param_2[1];
        *piVar4 = iVar1;
        piVar4[1] = *(int *)(iVar1 + 4);
        *(int *)(iVar1 + 4) = iVar2;
        param_2[1] = (int)piVar4;
        CGxShaderParam_CopyConstsSetFlag(local_d8);
      }
      else {
        CGxShaderParam_CopyConstsSetFlag(local_d8);
      }
      local_c = local_c + 1;
    } while (local_c < local_8);
  }
  CGxShaderParam_UnlinkRelChain();
  CGxShaderParam_UnlinkNode();
  if (local_24 != 0) {
    piVar4 = (int *)CGxShaderParam_AbsRelLink(0xffffffff);
    *piVar4 = local_24;
    *(undefined4 *)(local_24 + 4) = local_20;
    local_24 = 0;
    local_20 = 0;
  }
  while (((local_28 & 1) == 0 && (local_28 != 0))) {
    CGxShaderParam_PtrAtOrNext(local_28);
    CGxShaderParam_UnlinkNode();
  }
  CGxShaderParam_UnlinkNode();
  if (local_38 != 0) {
    piVar4 = (int *)CGxShaderParam_AbsRelLink(0xffffffff);
    *piVar4 = local_38;
    *(undefined4 *)(local_38 + 4) = local_34;
    local_38 = 0;
    local_34 = 0;
  }
  if (local_40 != 0) {
    piVar4 = (int *)CGxShaderParam_AbsRelLink(0xffffffff);
    *piVar4 = local_40;
    *(undefined4 *)(local_40 + 4) = local_3c;
  }
  return;
}

