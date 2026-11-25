
void luaK_invert_jump_byte(void)

{
  uint *puVar1;
  
  puVar1 = (uint *)luaK_getjumpcontrol();
  *puVar1 = *puVar1 & 0xffffff ^ (uint)(*(char *)((int)puVar1 + 3) == '\0') << 0x18;
  return;
}

