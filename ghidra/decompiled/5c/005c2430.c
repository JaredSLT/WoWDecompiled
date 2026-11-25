
uint __fastcall
CGxFont_FillLineStartOffsets(undefined4 param_1,char *param_2,int param_3,float param_4,float param_5,int param_6,
            uint param_7,undefined4 param_8,undefined4 param_9,uint param_10)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  float10 fVar5;
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  undefined1 local_1c [4];
  char *local_18;
  undefined4 local_14;
  int local_10;
  char *local_c;
  char *local_8;
  
  uVar1 = param_10;
  if ((((param_2 == (char *)0x0) || (*param_2 == '\0')) || (param_3 == 0)) ||
     ((param_4 == DAT_007ffd74 || (param_5 == DAT_007ffd74)))) {
    return 0;
  }
  local_14 = param_1;
  if ((param_10 & 4) != 0) {
    fVar5 = (float10)CGxFont_Size24cOverScaleOrError();
    param_4 = (float)fVar5;
  }
  local_8 = param_2 + param_3;
  uVar3 = 0;
  param_10 = CONCAT13(1,(undefined3)param_10);
  local_c = param_2;
  do {
    if (local_8 <= param_2) break;
    if (uVar3 < param_7) {
      *(int *)(param_6 + uVar3 * 4) = (int)param_2 - (int)local_c;
    }
    uVar3 = uVar3 + 1;
    iVar2 = CGxFont_ClassifyPipeOrNewline(0,uVar1,local_1c);
    if (iVar2 == 2) {
      param_2 = param_2 + local_10;
    }
    else {
      CGxFont_MeasureLineOrUnbroken(param_4,param_5,local_24,local_20,&local_18,param_8,uVar1,(int)&param_10 + 3);
      bVar4 = param_2 == local_18;
      param_2 = local_18;
      if (bVar4) break;
    }
  } while (param_2 != (char *)0x0);
  if (local_8[-1] == '\n') {
    if (uVar3 < param_7) {
      *(int *)(param_6 + uVar3 * 4) = param_3;
    }
    uVar3 = uVar3 + 1;
  }
  return uVar3;
}

