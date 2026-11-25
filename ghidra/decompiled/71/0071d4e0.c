
undefined4 __thiscall M2CacheEntry_BeginRead(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(uint *)(param_1 + 8) =
       ((uint)(param_3 != 0) << 1 ^ *(uint *)(param_1 + 8)) & 2 ^ *(uint *)(param_1 + 8);
  uVar1 = SFile_SizeByKindOrView124(param_2,0);
  *(undefined4 *)(param_1 + 0x134) = uVar1;
  iVar2 = M2_AllocAligned();
  *(int *)(param_1 + 0x130) = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  puVar3 = (undefined4 *)CAsyncObject_Acquire();
  *(undefined4 **)(param_1 + 0xc) = puVar3;
  if (puVar3 == (undefined4 *)0x0) {
    return 0;
  }
  *puVar3 = param_2;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 4) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 8) = *(undefined4 *)(param_1 + 0x134);
  *(int *)(*(int *)(param_1 + 0xc) + 0xc) = param_1;
  *(code **)(*(int *)(param_1 + 0xc) + 0x10) = M2Shared_CloseFileThenFinish;
  *(code **)(*(int *)(param_1 + 0xc) + 0x14) = M2Shared_HandFileThenClose;
  *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x18) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x28) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x1c) = 0;
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x1d) = 1;
  WorkList8568c_RelinkHeadOrTailSetEvent();
  return 1;
}

