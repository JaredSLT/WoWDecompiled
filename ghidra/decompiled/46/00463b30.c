
undefined4 __fastcall ObjectMgr_LockedHashBucket(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  Import_EnterCriticalSection();
  uVar1 = ObjectMgr_HashBucketByModulo(param_2);
  Import_LeaveCriticalSection_3();
  return uVar1;
}

