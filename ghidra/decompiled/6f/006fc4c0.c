
char * __fastcall ldebug_getobjname(int *param_1,uint param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    do {
      iVar4 = *(int *)(*(int *)(*param_1 + -8) + 0xc);
      uVar1 = ldebug_currentpc();
      iVar2 = luaF_getlocalname(uVar1);
      *param_3 = iVar2;
      if (iVar2 != 0) {
        return s_local_00871c08;
      }
      uVar3 = luaG_symbexec(param_2);
      switch(uVar3 & 0x3f) {
      case 0:
        param_2 = uVar3 >> 0xf & 0x1ff;
        if (uVar3 >> 0x18 <= param_2) {
          return (char *)0x0;
        }
        if ((*(byte *)(param_1 + 2) & 1) != 0) {
          return (char *)0x0;
        }
        break;
      default:
        goto switchD_006fc51e_caseD_1;
      case 5:
        *param_3 = *(int *)((uVar3 >> 6 & 0x3ffff) * 0x10 + 8 + *(int *)(iVar4 + 8)) + 0x10;
        return s_global_00864a48;
      case 6:
        iVar4 = ldebug_kname();
        *param_3 = iVar4;
        return s_field_00871c00;
      case 0xb:
        iVar4 = ldebug_kname();
        *param_3 = iVar4;
        return s_method_00871684;
      }
    } while( true );
  }
switchD_006fc51e_caseD_1:
  return (char *)0x0;
}

