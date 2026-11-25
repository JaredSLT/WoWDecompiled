
void __fastcall GuildEmblem_FormatBackgroundTexture(int param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  *param_3 = 0;
  if (param_1 == 3) {
    SStr_PrintfVaStack(param_3,param_4,s_Textures_GuildEmblems_Background_00838dd8,param_2);
    return;
  }
  if (param_1 == 4) {
    SStr_PrintfVaStack(param_3,param_4,s_Textures_GuildEmblems_Background_00838dac,param_2);
  }
  return;
}

