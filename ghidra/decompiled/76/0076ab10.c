
void __thiscall CSimpleFrame_Step(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 != param_1[0x27]) {
    iVar1 = param_1[0x35];
    if (param_1[0x27] != 0) {
      CSimpleFrame_UnlinkSimpleFrameNode(param_1);
    }
    if (iVar1 != 0) {
      (**(code **)(*param_1 + 0x84))();
    }
    param_1[0x27] = param_2;
    if (param_2 == 0) {
      CSimpleFrame_SetStrataC0(3);
      CSimpleFrame_SetLevelC4(0,0);
      CSimpleFrame_SetInheritedScale(0x3f800000,0);
      uVar2 = 0;
    }
    else {
      CSimpleFrame_SetStrataC0(*(undefined4 *)(param_2 + 0xc0));
      CSimpleFrame_SetLevelC4(*(int *)(param_1[0x27] + 0xc4) + 1,0);
      CSimpleFrame_SetInheritedScale(*(undefined4 *)(param_1[0x27] + 0x7c),0);
      uVar2 = *(uint *)(param_1[0x27] + 0xb4) >> 0xd & 1;
    }
    CSimpleFrame_PropagateMask2000(uVar2,0xffffffff);
    if (param_1[0x27] != 0) {
      CSimpleFrame_LinkSimpleFrameNode(param_1);
    }
    if ((iVar1 != 0) && ((param_1[0x27] == 0 || (*(int *)(param_1[0x27] + 0xd4) != 0)))) {
      (**(code **)(*param_1 + 0x88))();
    }
  }
  return;
}

