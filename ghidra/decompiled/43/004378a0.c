
void __fastcall StormLog_PrintContextTurnsAndData(undefined4 param_1,int param_2)

{
  int *piVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint local_8;
  
  Crt_fprintf(param_1,s___Context___s_008347f8,param_2 + 0x4528);
  local_8 = *(uint *)(param_2 + 0x4018);
  iVar4 = 0;
  if (local_8 != *(uint *)(param_2 + 0x401c)) {
    do {
      iVar5 = (local_8 & 0x3ff) * 0x10;
      iVar4 = iVar5 + 0x18 + param_2;
      if (-1 < *(int *)(iVar5 + 0x24 + param_2) - *(int *)(param_2 + 0x4520)) break;
      iVar4 = 0;
      local_8 = local_8 + 1;
    } while (local_8 != *(uint *)(param_2 + 0x401c));
  }
  uVar3 = *(uint *)(param_2 + 0x4520);
  if (uVar3 != *(uint *)(param_2 + 0x4524)) {
    do {
      piVar1 = (int *)((uVar3 & 0xff) * 5 + 0x4020 + param_2);
      if ((iVar4 != 0) && (uVar3 == *(uint *)(iVar4 + 0xc))) {
        Crt_fprintf(param_1,s___TURN__05u__008347e8,*(undefined4 *)(iVar4 + 8));
        local_8 = local_8 + 1;
        if (local_8 == *(uint *)(param_2 + 0x401c)) {
          iVar4 = 0;
        }
        else {
          iVar4 = (local_8 & 0x3ff) * 0x10 + 0x18 + param_2;
        }
      }
      bVar2 = *(byte *)(piVar1 + 1);
      if ((char)bVar2 < '\0') {
        Crt_fprintf(param_1,s___s_data___0x_08x____f_008347c0,bVar2 & 0x7f,&DAT_00882748,*piVar1);
      }
      else if (*piVar1 < 0) {
        Crt_fprintf(param_1,s___s_08x_008347dc,bVar2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != *(uint *)(param_2 + 0x4524));
  }
  Crt_fprintf(param_1,&DAT_0082edfc);
  return;
}

