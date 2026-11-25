
undefined4 __thiscall
Tga_Create(int param_1,undefined4 *param_2,ushort param_3,ushort param_4,byte param_5,byte param_6
            ,int param_7,int param_8)

{
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  
  if (((param_2 == (undefined4 *)0x0) || ((param_5 != 0x20 && (param_5 != 0x18)))) ||
     ((param_6 != 0 && (param_6 != 8)))) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(byte *)(param_1 + 0x18) = param_5;
  bVar2 = (*(byte *)(param_1 + 0x19) ^ param_6) & 0xf ^ *(byte *)(param_1 + 0x19);
  bVar2 = ((param_8 != 0) << 4 ^ bVar2) & 0x10 ^ bVar2;
  *(byte *)(param_1 + 0x19) = ((param_7 != 0) << 5 ^ bVar2) & 0x20 ^ bVar2;
  *(undefined1 *)(param_1 + 10) = 2;
  *(ushort *)(param_1 + 0x14) = param_3;
  *(ushort *)(param_1 + 0x16) = param_4;
  *(uint *)(param_1 + 0x3c) = ((int)(param_5 + 7) >> 3) * (uint)param_4 * (uint)param_3;
  if (*(int *)(param_1 + 4) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 4),s_E__build_buildWoW_ENGINE_Source__0085c824,0x1e4,0);
  }
  puVar1 = (undefined4 *)
           SMem3_AllocThenZeroIfFlag8(*(undefined4 *)(param_1 + 0x3c),s_E__build_buildWoW_ENGINE_Source__0085c824,
                        0x1e5,0);
  *(undefined4 **)(param_1 + 4) = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    return 0;
  }
  uVar4 = *(uint *)(param_1 + 0x3c);
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar1 = *param_2;
    param_2 = param_2 + 1;
    puVar1 = puVar1 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined1 *)puVar1 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  SStr_CopyCapped(param_1 + 0x28,s_TRUEVISION_XFILE__0085c854,0x12);
  return 1;
}

