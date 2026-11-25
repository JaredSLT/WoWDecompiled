
void __thiscall CSimpleEditBox_GrowText(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x344) < param_2 + 1) {
    uVar1 = param_2 + 0x20U & 0xffffffe0;
    *(uint *)(param_1 + 0x344) = uVar1;
    uVar2 = SMem3_ReallocCopyZeroTail(*(undefined4 *)(param_1 + 0x32c),uVar1,
                         s_E__build_buildWoW_ENGINE_Source__00879a90,0x469,0);
    *(undefined4 *)(param_1 + 0x32c) = uVar2;
    uVar2 = SMem3_ReallocCopyZeroTail(*(undefined4 *)(param_1 + 0x330),*(int *)(param_1 + 0x344) << 2,
                         s_E__build_buildWoW_ENGINE_Source__00879a90,0x46a,0);
    *(undefined4 *)(param_1 + 0x330) = uVar2;
  }
  return;
}

