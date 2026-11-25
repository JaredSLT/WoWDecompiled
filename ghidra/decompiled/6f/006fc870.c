
void luaG_runerror(void)

{
  luaO_pushvfstring(&stack0x0000000c);
  luaG_addinfo_sds();
  luaG_errormsg();
  return;
}

