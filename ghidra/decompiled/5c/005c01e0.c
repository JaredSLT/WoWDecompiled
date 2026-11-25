
void CLightList_dtor_free(int param_1)

{
  uint uVar1;
  
  while ((uVar1 = *(uint *)(param_1 + 0x20), (uVar1 & 1) == 0 && (uVar1 != 0))) {
    CLightList_NodeFromOffset(uVar1);
    CLightList_UnlinkOwnerNode();
  }
  CLightList_UnlinkOwnerNode();
  CLightList_UnlinkNode();
  CLightList_UnlinkNode();
  SMem3_FreeLockedAlways1(param_1,s___AUCLightList___0085f428,0xfffffffe,0);
  return;
}

