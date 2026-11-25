
void FOOTSTEPSNDCACHE_Destroy(int param_1)

{
  I_Buffer_DeletingDtor(0);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  SMem3_FreeField8TagI();
  if (*(int *)(param_1 + 0x20) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x20),s__I_00832e00,0xfffffffe,0);
  }
  FOOTSTEPSNDCACHE_UnlinkNode();
  FOOTSTEPSNDCACHE_UnlinkNode();
  SMem3_FreeLockedAlways1(param_1,s___AUFOOTSTEPSNDCACHE___00836004,0xfffffffe,0);
  return;
}

