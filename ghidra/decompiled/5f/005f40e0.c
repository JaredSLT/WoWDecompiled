
void __fastcall GameObject_C_ClearQueuedAnim(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((((iVar1 != -1) && (iVar1 != 3)) && (iVar1 != 1)) && (iVar1 != 6)) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
    Object_StageWhenIdleFlag10(*puVar2,puVar2[1]);
  }
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return;
}

