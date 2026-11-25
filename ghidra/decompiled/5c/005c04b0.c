
undefined4 * __thiscall CLightListOwner_scalar_dtor(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_0080a824;
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CLightListOwner_UnlinkAllEmbedded();
    SMem3_FreeLockedAlways1(uVar2,s___AUCLightList___0085f428,0xfffffffe,0);
  }
  piVar1 = param_1 + 0xb;
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CLightList_PtrPlusOffsetOrNext(uVar2);
    CLightList_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)CLightList_LinkNextOrMasked(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0xc];
    *piVar1 = 0;
    param_1[0xc] = 0;
  }
  *param_1 = &PTR_FUN_0080a834;
  CLightList_DrainOrRelinkBuckets(1);
  TSExplicitList_CLightList_FreeBuckets();
  while ((uVar2 = param_1[3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CLightList_PtrPlusOffsetOrNext(uVar2);
    CLightList_UnlinkNode();
  }
  CLightList_UnlinkNode();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

