
undefined4 scriptMemory_PushDiv1024(void)

{
  lua_pushnumber((double)((int)(*(int *)(DAT_00882654 + 0x28) +
                             (*(int *)(DAT_00882654 + 0x28) >> 0x1f & 0x3ffU)) >> 10));
  return 1;
}

