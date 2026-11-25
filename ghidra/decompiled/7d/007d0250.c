
int __fastcall FT_Renderer_WalkFormatOrPromote(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  char local_5;
  
  local_5 = '\0';
  if (param_1 == 0) {
    return 0x21;
  }
  if (param_3 == 0) {
    return 6;
  }
  local_c = *(undefined4 *)(param_1 + 0x50);
  iVar1 = *(int *)(param_1 + 0x58);
  *(undefined4 *)(param_3 + 4) = param_2;
  iVar2 = 0x13;
  if (iVar1 != 0) {
    while (iVar1 = (**(code **)(iVar1 + 0x40))(), iVar1 != 0) {
      if (iVar1 != 0x13) {
        return iVar1;
      }
      iVar1 = RendererList_FindFormat18(&local_c);
      local_5 = '\x01';
      if (iVar1 == 0) {
        return 0x13;
      }
    }
    iVar2 = 0;
    if (local_5 != '\0') {
      Renderer_PromoteOutlineNode(0,0);
    }
  }
  return iVar2;
}

