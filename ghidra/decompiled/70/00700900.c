
void __fastcall luaK_fixjump(int *param_1,int param_2,int param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (param_3 - param_2) - 1;
  puVar1 = (uint *)(*(int *)(*param_1 + 0xc) + param_2 * 4);
  uVar2 = (int)uVar3 >> 0x1f;
  if (0x1ffff < (int)((uVar3 ^ uVar2) - uVar2)) {
    LuaLex_ErrorForCurrentToken();
  }
  uVar2 = *puVar1;
  *puVar1 = (((param_3 - param_2) + 0x1fffe) * 0x40 ^ uVar2) & 0xffffc0 ^ uVar2;
  return;
}

