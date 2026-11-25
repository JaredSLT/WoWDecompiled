
void GuildMemberInfo_StaticDtor(void)

{
  if ((DAT_00b72668 & 1) == 0) {
    DAT_00b72668 = DAT_00b72668 | 1;
    if (DAT_00b72704 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b72704,s__PAUGuildMemberInfo___00849a84,0xfffffffe,0);
    }
  }
  return;
}

