
void __fastcall
GuildEmblem_FormatEmblemTexture(int param_1,undefined4 param_2,undefined4 param_3,undefined1 *param_4,
            undefined4 param_5)

{
  *param_4 = 0;
  if (param_1 == 3) {
    SStr_PrintfVaStack(param_4,param_5,s_Textures_GuildEmblems_Emblem__02_00838e30,param_2,param_3);
    return;
  }
  if (param_1 == 4) {
    SStr_PrintfVaStack(param_4,param_5,s_Textures_GuildEmblems_Emblem__02_00838e04,param_2,param_3);
  }
  return;
}

