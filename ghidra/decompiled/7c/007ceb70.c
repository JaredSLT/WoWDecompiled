
int __fastcall Renderer_RenderUnlessBitsTag(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  char local_5;
  
  iVar1 = 0;
  if (*(int *)(param_2 + 0x48) != 0x62697473) {
    local_c = 0;
    local_5 = '\0';
    if (*(int *)(param_2 + 0x48) == 0x6f75746c) {
      local_c = *(undefined4 *)(param_1 + 0x50);
      iVar2 = *(int *)(param_1 + 0x58);
    }
    else {
      iVar2 = RendererList_FindFormat18(&local_c);
    }
    iVar1 = 7;
    if (iVar2 != 0) {
      while (iVar1 = (**(code **)(iVar2 + 0x44))(param_3,0), iVar1 != 0) {
        if (iVar1 != 0x13) {
          return iVar1;
        }
        iVar2 = RendererList_FindFormat18(&local_c);
        local_5 = '\x01';
        if (iVar2 == 0) {
          return 0x13;
        }
      }
      iVar1 = 0;
      if (local_5 != '\0') {
        Renderer_PromoteOutlineNode(0,0);
      }
    }
  }
  return iVar1;
}

