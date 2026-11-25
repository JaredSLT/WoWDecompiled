
void __thiscall CSimpleMessageScrollFrame_FreeDisplayNodesOnFlags(int param_1,undefined4 param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  if ((param_3 & 0x11) != 0) {
    uVar2 = 0;
    if (*(int *)(param_1 + 0x68) != 0) {
      iVar1 = 0;
      do {
        (**(code **)(*(int *)(iVar1 + *(int *)(param_1 + 0x6c)) + 4))(0);
        uVar2 = uVar2 + 1;
        iVar1 = iVar1 + 0x10;
      } while (uVar2 < *(uint *)(param_1 + 0x68));
    }
    if (*(int *)(param_1 + 0x6c) != 0) {
      SMem3_FreeLockedAlways1(*(int *)(param_1 + 0x6c),s___AVCSimpleMessageScrollFrameDis_0087a7d0,0xfffffffe,0
                  );
    }
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0x68) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    CSimpleMessageScrollFrame_BuildLine(*(undefined4 *)(param_1 + 0x10));
  }
  return;
}

