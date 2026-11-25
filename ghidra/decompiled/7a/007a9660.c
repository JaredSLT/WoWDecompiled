
void SoundFileDataCacheBlock_Destroy(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)(param_1 + 0x20);
  if (*(int *)(param_1 + 0x20) != 0) {
    piVar2 = (int *)SoundFileDataCacheBlock_ResolveLink(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 0x24);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  SoundFileDataCacheBlock_UnlinkNode();
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)SoundFileDataCacheBlock_ResolveLink(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  SMem3_FreeLockedAlways1(param_1,s___AUSoundFileDataCacheBlock___0087d56c,0xfffffffe,0);
  return;
}

