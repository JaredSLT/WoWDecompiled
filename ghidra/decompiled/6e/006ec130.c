
void Lightning_FreeObjectsAndPools(void)

{
  int iVar1;
  uint uVar2;
  
  while ((uVar2 = DAT_00cee954, iVar1 = DAT_00cee948, (DAT_00cee954 & 1) == 0 && (DAT_00cee954 != 0)
         )) {
    LightningObject_Bolt_Destroy();
    SMem3_FreeLockedAlways1(uVar2,s___AULightningObject___00870fb0,0xfffffffe,0);
  }
  if (DAT_00cee948 != 0) {
    CLightning_FreePtrArray();
    SMem3_FreeLockedAlways1(iVar1,s_delete_0082e1f8,0xffffffff,0);
  }
  DAT_00870e20 = 0xffffffff;
  while ((uVar2 = DAT_00cee974, (DAT_00cee974 & 1) == 0 && (DAT_00cee974 != 0))) {
    SpellVisual_FreeChainLightAndUnlink();
    Freelist_PushNodeDecLive(uVar2,0,0);
  }
  CDataAllocator_FreeChunks(s___AUBlizzardObject___00870f90,0xfffffffe,1);
  CDataAllocator_FreeChunks(s___AUShard___00870f38,0xfffffffe,1);
  DAT_00cee9a8 = 0;
  return;
}

