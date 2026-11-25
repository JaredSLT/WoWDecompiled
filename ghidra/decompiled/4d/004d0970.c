
void GuildMemberInfo_AtexitFree(void)

{
  Crt_AtexitMapOnexitResult(GuildMemberInfo_StaticDtor);
  return;
}

