
void __fastcall luaD_reallocCI(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = luaM_realloc_((uint)*(ushort *)(param_1 + 0x2c) * 0x18,param_2 * 0x18,
                       s_E__build_buildWoW_ENGINE_SOURCE__00871720,0xa2);
  *(int *)(param_1 + 0x14) = iVar2 + ((*(int *)(param_1 + 0x14) - iVar1) / 0x18) * 0x18;
  *(short *)(param_1 + 0x2c) = (short)param_2;
  *(int *)(param_1 + 0x28) = iVar2;
  *(uint *)(param_1 + 0x24) = iVar2 + (param_2 & 0xffff) * 0x18;
  return;
}

