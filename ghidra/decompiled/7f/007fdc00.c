
void __thiscall MsgBuffer_SetCapacity(uint *param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)param_1[4];
  if ((param_2 & 0xff) != 0) {
    param_2 = param_2 + (0x100 - (param_2 & 0xff));
  }
  *param_1 = param_2;
  if (param_1[1] != 0) {
    uVar1 = SMem3_ReallocCopyZeroTail(puVar4,param_2,s_E__build_buildWoW_engine_Source__00882410,0x32,0);
    param_1[4] = uVar1;
    param_1[1] = 1;
    return;
  }
  puVar2 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(param_2,s_E__build_buildWoW_engine_Source__00882410,0x35,0);
  uVar1 = param_1[3];
  param_1[4] = (uint)puVar2;
  for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar2 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar2 = puVar2 + 1;
  }
  for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
    *(undefined1 *)puVar2 = *(undefined1 *)puVar4;
    puVar4 = (undefined4 *)((int)puVar4 + 1);
    puVar2 = (undefined4 *)((int)puVar2 + 1);
  }
  param_1[1] = 1;
  return;
}

