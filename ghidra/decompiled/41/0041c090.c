
void PrefetchNode_Delete(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    SSync_WaitOneField32();
    SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 0x18),s_E__build_buildWoW_engine_Source__00832acc,0x31,0)
    ;
  }
  SFile2_CloseEvent(param_1 + 0x20);
  StringPtr_destroy();
  TSExplicitList_PrefetchNode_Unlink();
  piVar1 = (int *)(param_1 + 4);
  if (*(int *)(param_1 + 4) != 0) {
    piVar2 = (int *)PrefetchNode_LinkPlusOffset(0xffffffff);
    *piVar2 = *piVar1;
    *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + 8);
    *piVar1 = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  SMem3_FreeLockedAlways1(param_1,s___AUPrefetchNode___00832bd0,0xfffffffe,0);
  return;
}

