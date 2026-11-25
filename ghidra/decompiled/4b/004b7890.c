
bool __fastcall KeyBinding_MatchToken(char *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  do {
    bVar1 = false;
    uVar4 = 0;
    do {
      iVar3 = SStr_CmpN(*(undefined4 *)((int)&PTR_s_SHIFT__00846bec + uVar4),param_1,
                           *(undefined4 *)((int)&DAT_00846bf0 + uVar4));
      if (iVar3 == 0) {
        bVar1 = true;
        param_1 = param_1 + *(int *)((int)&DAT_00846bf0 + uVar4);
      }
      uVar4 = uVar4 + 8;
    } while (uVar4 < 0x18);
  } while (bVar1);
  KeyBinding_NextUtf8Codepoint();
  if (*param_1 != '\0') {
    uVar4 = 0;
    do {
      iVar3 = SStr_CmpN((&PTR_DAT_00846c04)[uVar4 * 2],param_1,(&DAT_00846c08)[uVar4 * 2]);
      if (((iVar3 == 0) && ('/' < param_1[(&DAT_00846c08)[uVar4 * 2]])) &&
         (param_1[(&DAT_00846c08)[uVar4 * 2]] < ':')) {
        cVar2 = param_1[(&DAT_00846c08)[uVar4 * 2]];
        param_1 = param_1 + (&DAT_00846c08)[uVar4 * 2];
        if ('/' < cVar2) goto LAB_004b7970;
        goto LAB_004b797c;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < 3);
    uVar4 = 0;
    while (iVar3 = SStr_CmpN(param_1,*(undefined4 *)((int)&PTR_s_SPACE_00846c20 + uVar4),
                                0x7fffffff), iVar3 != 0) {
      uVar4 = uVar4 + 4;
      if (0x67 < uVar4) {
        return false;
      }
    }
  }
  return true;
  while( true ) {
    cVar2 = param_1[1];
    param_1 = param_1 + 1;
    if (cVar2 < '0') break;
LAB_004b7970:
    if ('9' < cVar2) break;
  }
LAB_004b797c:
  return *param_1 == '\0';
}

