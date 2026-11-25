
void __thiscall CSimpleScrollFrame_LoadXML(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  char *pcVar2;
  
  CSimpleFrame_LoadXML(param_2,param_3);
  iVar1 = StrCmpWalkListReturnNode(s_ScrollChild_0087a6c0);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 4) == 0) {
      iVar1 = (**(code **)(*(int *)(param_1 + -0x24) + 4))();
      if (iVar1 == 0) {
        pcVar2 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar2 = (char *)(**(code **)(*(int *)(param_1 + -0x24) + 4))();
      }
      (**(code **)(*param_3 + 0xc))(param_3,1,s_Frame__s__Scroll_frame_created_w_0087a68c,pcVar2);
    }
    else {
      iVar1 = FrameXML_CreateNamedFrame(param_3);
      if (iVar1 != 0) {
        CSimpleFrame_PropagateMask2000_2(iVar1);
        return;
      }
    }
  }
  return;
}

