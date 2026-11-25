
uint __thiscall SpellEffectCameraShakes_dbc_Copy(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1,4,0,0,0);
  iVar2 = SFile_ReadSyncOrEnqueueByKind(param_2,param_1 + 4,0xc,0,0,0);
  if (iVar2 == 0 || iVar1 == 0) {
    uVar3 = ConsoleClient_WriteLine();
    return uVar3 & 0xffffff00;
  }
  return 1;
}

