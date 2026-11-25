
void __fastcall Macro_BindSlashCastSpell(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 local_20c [256];
  char local_10c [256];
  char *local_c;
  int local_8;
  
  local_c = (char *)(param_1 + 0x164);
  local_8 = param_1;
  do {
    SStr_CopyTokenUntilDelim(&local_c,local_10c,0x100,&DAT_0082edfc,0);
    if (local_10c[0] != '\0') {
      iVar8 = 1;
      SStr_PrintfVaStack(local_20c,0x100,s_SLASH_CAST_d_0084cac4,1);
      pcVar4 = (char *)FrameScript_GetText(0);
      while ((pcVar4 != (char *)0x0 && (*pcVar4 != '\0'))) {
        iVar5 = SStr_Len(pcVar4);
        iVar6 = SStr_CmpNI(local_10c,pcVar4,iVar5);
        iVar3 = local_8;
        if ((iVar6 == 0) && (local_10c[iVar5] == ' ')) {
          iVar8 = SpellId_AfterParse_From_b6f098_Or_b700f0();
          *(int *)(iVar3 + 0x564) = iVar8;
          if (iVar8 != 0) {
            return;
          }
          *(undefined4 *)(iVar3 + 0x564) = 0xffffffff;
          return;
        }
        iVar8 = iVar8 + 1;
        SStr_PrintfVaStack(local_20c,0x100,s_SLASH_CAST_d_0084cac4,iVar8);
        pcVar4 = (char *)FrameScript_GetText(0);
      }
      pcVar4 = (char *)SStr_FindSubstrCmpN_Alt();
      iVar8 = local_8;
      if (pcVar4 != (char *)0x0) {
        cVar2 = *pcVar4;
        while (cVar2 != '\0') {
          if (cVar2 == '\"') {
            if (*pcVar4 != '\0') {
              cVar2 = pcVar4[1];
              while ((cVar2 != '\0' && (cVar2 != '\"'))) {
                cVar2 = pcVar4[2];
                pcVar4 = pcVar4 + 1;
              }
              pcVar4[1] = '\0';
              uVar7 = SpellId_AfterParse_From_b6f098_Or_b700f0();
              *(undefined4 *)(iVar8 + 0x564) = uVar7;
              return;
            }
            break;
          }
          pcVar1 = pcVar4 + 1;
          pcVar4 = pcVar4 + 1;
          cVar2 = *pcVar1;
        }
      }
    }
    if ((local_c == (char *)0x0) || (*local_c == '\0')) {
      *(undefined4 *)(local_8 + 0x564) = 0;
      return;
    }
  } while( true );
}

