
undefined4 * __thiscall CTextureHash_Dtor(undefined4 *param_1,byte param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_00802694;
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CTextureHash_DropOwnerUnlink();
    SMem3_FreeLockedAlways1(uVar2,s___AUCTextureHash___008354d0,0xfffffffe,0);
  }
  piVar1 = param_1 + 0xb;
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CTextureHash_LinkFromOffset(uVar2);
    CTextureHash_UnlinkNode();
  }
  if (*piVar1 != 0) {
    piVar3 = (int *)CTextureHash_ObjectFromLink(0xffffffff);
    *piVar3 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = param_1[0xc];
    *piVar1 = 0;
    param_1[0xc] = 0;
  }
  *param_1 = &PTR_FUN_008026a4;
  CTextureHash_ClearCountAndDrainBuckets(1);
  TSExplicitList_CTextureHash_FreeBuckets();
  while ((uVar2 = param_1[3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    CTextureHash_LinkFromOffset(uVar2);
    CTextureHash_UnlinkNode();
  }
  CTextureHash_UnlinkNode();
  if ((param_2 & 1) != 0) {
    SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  }
  return param_1;
}

