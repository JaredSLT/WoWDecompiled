
undefined8 Storm_HashString64(byte *param_1,uint param_2,uint param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  longlong lVar7;
  
  if (param_1 == (byte *)0x0) {
    SErr_SetCachedError(0x57);
    return 0;
  }
  uVar5 = param_4;
  if (param_3 == 0 && param_4 == 0) {
    param_3 = 0x7fed7fed;
    uVar5 = 0x7fed7fed;
  }
  uVar2 = 0xeeeeeeee;
  param_4 = -0x11111112;
  if ((param_2 & 1) == 0) {
    bVar1 = *param_1;
    while (uVar3 = (uint)bVar1, uVar3 != 0) {
      param_1 = param_1 + 1;
      if ((0x60 < uVar3) && (uVar3 < 0x7b)) {
        uVar3 = uVar3 - 0x20;
      }
      if (uVar3 == 0x2f) {
        uVar3 = 0x5c;
      }
      bVar6 = CARRY4(uVar2,param_3);
      param_3 = *(uint *)(&DAT_0080e520 + (uVar3 >> 4) * 8) +
                *(uint *)(&DAT_0080e520 + (uVar3 & 0xf) * 8) ^ uVar2 + param_3;
      uVar5 = *(int *)(&DAT_0080e524 + (uVar3 >> 4) * 8) +
              *(int *)(&DAT_0080e524 + (uVar3 & 0xf) * 8) +
              (uint)CARRY4(*(uint *)(&DAT_0080e520 + (uVar3 >> 4) * 8),
                           *(uint *)(&DAT_0080e520 + (uVar3 & 0xf) * 8)) ^
              param_4 + uVar5 + (uint)bVar6;
      lVar7 = __allmul(uVar2,param_4,0x21,0);
      lVar7 = lVar7 + CONCAT44(uVar5,uVar3);
      uVar3 = (uint)lVar7;
      uVar4 = uVar3 + param_3;
      uVar2 = uVar4 + 3;
      param_4 = (int)((ulonglong)lVar7 >> 0x20) + (uint)CARRY4(uVar3,param_3) +
                (uint)(0xfffffffc < uVar4);
      bVar1 = *param_1;
    }
  }
  else {
    bVar1 = *param_1;
    while (uVar3 = (uint)bVar1, uVar3 != 0) {
      param_1 = param_1 + 1;
      uVar5 = *(int *)(&DAT_0080e524 + (uint)(bVar1 >> 4) * 8) +
              *(int *)(&DAT_0080e524 + (uVar3 & 0xf) * 8) +
              (uint)CARRY4(*(uint *)(&DAT_0080e520 + (uint)(bVar1 >> 4) * 8),
                           *(uint *)(&DAT_0080e520 + (uVar3 & 0xf) * 8)) ^
              param_4 + uVar5 + (uint)CARRY4(uVar2,param_3);
      param_3 = *(uint *)(&DAT_0080e520 + (uint)(bVar1 >> 4) * 8) +
                *(uint *)(&DAT_0080e520 + (uVar3 & 0xf) * 8) ^ uVar2 + param_3;
      lVar7 = __allmul(uVar2,param_4,0x21,0);
      lVar7 = lVar7 + CONCAT44(uVar5,uVar3);
      uVar3 = (uint)lVar7;
      uVar4 = uVar3 + param_3;
      uVar2 = uVar4 + 3;
      param_4 = (int)((ulonglong)lVar7 >> 0x20) + (uint)CARRY4(uVar3,param_3) +
                (uint)(0xfffffffc < uVar4);
      bVar1 = *param_1;
    }
  }
  if (param_3 == 0 && uVar5 == 0) {
    param_3 = 1;
    uVar5 = 0;
  }
  return CONCAT44(uVar5,param_3);
}

