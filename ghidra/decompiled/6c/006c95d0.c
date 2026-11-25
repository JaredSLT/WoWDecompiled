
int __fastcall
NameFilter_TitleCaseIfCode0d(undefined4 param_1,undefined4 param_2,uint param_3,int param_4,int param_5)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  short local_804 [1024];
  
  iVar2 = NameFilter_WalkWideReturnCode(param_2,&param_3,&param_4,param_3,param_4,param_5);
  if (iVar2 == 0xd) {
    uVar3 = 0xc;
    if (param_4 != 1) {
      uVar3 = 8;
    }
    if ((param_4 == 3) && (5 < uVar3)) {
      uVar3 = 6;
    }
    param_5 = iVar2;
    if (uVar3 < param_3) {
      param_5 = 2;
    }
    iVar2 = param_5;
    SDir_Utf8ToWide(local_804,0x400,param_2,0x7fffffff,0,0);
    iVar4 = 0;
    if (local_804[0] != 0) {
      psVar5 = local_804;
      do {
        if (iVar4 == 0) {
          local_804[0] = Return_Minus20_If_61_7a_or_e0_fe();
        }
        else {
          sVar1 = Return_Plus20_If_41_5a_or_c0_de();
          *psVar5 = sVar1;
        }
        iVar4 = iVar4 + 1;
        psVar5 = local_804 + iVar4;
        iVar2 = param_5;
      } while (local_804[iVar4] != 0);
    }
    Utf16ToUtf8_WriteCounts(param_2,0x30,local_804,0x7fffffff,0,0);
  }
  return iVar2;
}

