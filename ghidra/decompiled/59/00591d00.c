
void __fastcall CGxDevice_Dtor(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00809da0;
  for (uVar1 = param_1[0xa0f]; ((uVar1 & 1) == 0 && (uVar1 != 0)); uVar1 = *(uint *)(uVar1 + 0x50))
  {
  }
  CGxDevice_FreeTrackedNodePair();
  CGxDevice_Dtor_ReleasePairVa4();
  while ((uVar1 = param_1[0x9ae], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    CGxBuf_UnlinkMaybeDelete(0);
    SMem3_FreeLockedAlways1(uVar1,s___AUCGxBuf___0085ae68,0xfffffffe,0);
  }
  while ((uVar1 = param_1[0x9ab], (uVar1 & 1) == 0 && (uVar1 != 0))) {
    CGxPool_UnlinkMaybeDelete(0);
    SMem3_FreeLockedAlways1(uVar1,s___AUCGxPool___0085ae50,0xfffffffe,0);
  }
  CImVector_FreeData();
  CGxDevice_Dtor_UnlinkListFirst();
  CGxDevice_Dtor_UnlinkListSecond();
  if (param_1[0xa0c] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xa0c],s___AVCGxStateBom___0085ae34,0xfffffffe,0);
  }
  if (param_1[0xa09] != 0) {
    SMem3_FreeLockedAlways1(param_1[0xa09],s___AUCGxAppRenderState___0085ae14,0xfffffffe,0);
  }
  iVar2 = 2;
  do {
    SMem3_FreeField8TagE();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  CGxDevice_Dtor_DrainLinksAt8();
  CGxDevice_ChildOrPool_UnlinkNode();
  CGxDevice_Dtor_DrainOpenChain();
  CGxDevice_Dtor_UnlinkOneLink();
  iVar2 = 2;
  do {
    CGxShaderList_Dtor();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  iVar2 = 4;
  do {
    RetOnly_234();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  SMem3_FreeField8TagG();
  CImVector_FreeData();
  NTempest_C3Vector_FreeStorage();
  iVar2 = 8;
  do {
    C2Vector_FreeStorage();
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  NTempest_C3Vector_FreeStorage();
  EGxRenderState_FreeStorage();
  if (param_1[7] != 0) {
    SMem3_FreeLockedAlways1(param_1[7],s__K_0085ae08,0xfffffffe,0);
  }
  if (param_1[3] != 0) {
    SMem3_FreeLockedAlways1(param_1[3],s___AUCGxPushedRenderState___0085ade4,0xfffffffe,0);
  }
  return;
}

