
void __fastcall Minimap_ResolveContinentBlp(undefined4 *param_1,undefined1 *param_2,undefined4 param_3)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  *param_2 = 0;
  if ((((-1 < DAT_0086f694) && (DAT_0086f694 <= DAT_00c0daac)) &&
      (iVar3 = *(int *)(DAT_00c0daa8 + DAT_0086f694 * 4), iVar3 != 0)) &&
     (pcVar1 = *(char **)(iVar3 + 4), *pcVar1 != '\0')) {
    SStr_PrintfVaStack(param_2,param_3,PTR_s__s_map_d__d_blp_0086f6a8,pcVar1,*param_1,param_1[1]);
    if (DAT_00cea64c != 0xffffffff) {
      uVar2 = SStr_JenkinsHashNorm(param_2);
      puVar4 = *(uint **)(DAT_00cea644 + 8 + (DAT_00cea64c & uVar2) * 0xc);
      if ((((uint)puVar4 & 1) != 0) || (puVar4 == (uint *)0x0)) {
        puVar4 = (uint *)0x0;
      }
      for (; (((uint)puVar4 & 1) == 0 && (puVar4 != (uint *)0x0));
          puVar4 = *(uint **)((int)puVar4 +
                             *(int *)(DAT_00cea644 + (DAT_00cea64c & uVar2) * 0xc) + 4)) {
        if (*puVar4 == uVar2) {
          iVar3 = SStr_CmpNI(puVar4[5],param_2,0x7fffffff);
          if (iVar3 == 0) {
            SStr_PrintfVaStack(param_2,param_3,s__s__s_008332ac,PTR_s_Textures_Minimap_0086f6a4,puVar4 + 6
                        );
            return;
          }
        }
      }
    }
    HText_FormatOrError57(2,2,s_No_minimap_texture____s__0086f774,param_2);
    *param_2 = 0;
    return;
  }
  HText_FormatOrError57(2,2,s_NOCONTINENTNAME__d_0086f7b4,DAT_0086f694);
  return;
}

