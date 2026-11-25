
int __fastcall Renderer_AddNodeForFaceFormat(int *param_1)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  iVar2 = FT_Mem_AllocZero(&local_8);
  if (iVar2 != 0) {
    return iVar2;
  }
  iVar2 = *param_1;
  param_1[5] = iVar2;
  param_1[6] = *(int *)(iVar2 + 0x24);
  if ((*(int *)(iVar2 + 0x24) == 0x6f75746c) &&
     (pcVar1 = *(code **)(*(int *)(iVar2 + 0x38) + 4), pcVar1 != (code *)0x0)) {
    iVar3 = (*pcVar1)();
    if (iVar3 != 0) {
      FT_Mem_FreeAndClear();
      return iVar3;
    }
    param_1[0x10] = *(int *)(*(int *)(iVar2 + 0x38) + 0x10);
    param_1[0x11] = *(int *)(iVar2 + 0x28);
  }
  *(int **)(local_8 + 8) = param_1;
  DList_AppendAtTail();
  Renderer_CacheFormat18();
  return 0;
}

