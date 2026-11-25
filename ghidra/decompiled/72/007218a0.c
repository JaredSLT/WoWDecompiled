
undefined4 __fastcall
pcre_compile_regex(uint param_1,uint param_2,undefined4 param_3,undefined4 *param_4,undefined4 *param_5,
            undefined4 *param_6,int param_7,int param_8,uint *param_9,uint *param_10,uint param_11,
            undefined4 param_12)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
  uint local_28;
  char *local_24;
  char *local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  char *local_c;
  char *local_8;
  
  local_c = (char *)*param_5;
  local_24 = (char *)*param_4;
  local_28 = param_11;
  local_24[1] = '\0';
  local_24[2] = '\0';
  uVar6 = 0xfffffffe;
  pcVar7 = (char *)0x0;
  local_14 = 0xfffffffe;
  local_8 = local_24 + param_8 + 3;
  local_20 = local_24;
  local_1c = param_2;
  local_10 = param_1;
  do {
    pcVar5 = local_24;
    if ((local_10 & 7) != local_1c) {
      *local_8 = '\x12';
      local_8[1] = (byte)local_10 & 7;
      local_8 = local_8 + 2;
    }
    if (param_7 != 0) {
      *local_8 = 'I';
      pcVar7 = local_8 + 1;
      *pcVar7 = '\0';
      local_8[2] = '\0';
      local_8 = local_8 + 3;
    }
    iVar2 = Pcre_CompileBranch(&local_8,&local_c,param_6,&local_18,&param_11,&local_28,param_12);
    if (iVar2 == 0) goto LAB_00721a2a;
    if (*pcVar5 == 'A') {
      if ((int)local_14 < 0) {
LAB_0072198d:
        if ((-1 < (int)local_18) && ((int)param_11 < 0)) {
          param_11 = local_18;
        }
      }
      else if (local_14 != local_18) {
        if ((int)uVar6 < 0) {
          uVar6 = local_14;
        }
        local_14 = 0xffffffff;
        goto LAB_0072198d;
      }
      if (((param_11 ^ uVar6) & 0xfffffdff) == 0) {
        uVar6 = uVar6 | param_11;
      }
      else {
        uVar6 = 0xffffffff;
      }
    }
    else {
      local_14 = local_18;
      uVar6 = param_11;
    }
    if (param_7 != 0) {
      *local_8 = '\0';
      iVar2 = Pcre_OpcodeRunLength_721cb0();
      if (iVar2 < 0) {
        pcVar7 = s__C_not_allowed_in_lookbehind_ass_00873640;
        if (iVar2 != -2) {
          pcVar7 = s_lookbehind_assertion_is_not_fixe_008737bc;
        }
        *param_6 = pcVar7;
LAB_00721a2a:
        *param_5 = local_c;
        return 0;
      }
      *pcVar7 = (char)((uint)iVar2 >> 8);
      pcVar7[1] = (char)iVar2;
    }
    if (*local_c != '|') {
      uVar4 = (int)local_8 - (int)pcVar5;
      do {
        cVar1 = pcVar5[1];
        pcVar5[1] = (char)(uVar4 >> 8);
        uVar3 = (uint)CONCAT11(cVar1,pcVar5[2]);
        pcVar5[2] = (char)uVar4;
        pcVar5 = pcVar5 + -uVar3;
        uVar4 = uVar3;
      } while (uVar3 != 0);
      *local_8 = 'B';
      local_8[1] = (char)((uint)((int)local_8 - (int)local_20) >> 8);
      local_8[2] = (char)local_8 - (char)local_20;
      pcVar7 = local_8 + 3;
      if (((local_10 & 7) != local_1c) && (*local_c == ')')) {
        *pcVar7 = '\x12';
        local_8[4] = (char)local_1c;
        pcVar7 = local_8 + 5;
      }
      *param_4 = pcVar7;
      *param_5 = local_c;
      *param_9 = local_14;
      *param_10 = uVar6;
      return 1;
    }
    *local_8 = 'A';
    local_8[1] = (char)((uint)((int)local_8 - (int)pcVar5) >> 8);
    local_8[2] = (char)local_8 - (char)pcVar5;
    local_24 = local_8;
    local_8 = local_8 + 3;
    local_c = local_c + 1;
  } while( true );
}

