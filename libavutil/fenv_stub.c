/*
 * Copyright (c) 2026 Huawei Device Co., Ltd.
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *     http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

/*
 * LiteOS-M platform stub for the floating-point environment API.
 *
 * The LiteOS-M C library used by the mini build does not provide
 * fetestexcept()/feclearexcept().  libm's lrint implementation references
 * both symbols, so they must exist to satisfy the final link.
 *
 * These stubs deliberately report "no exception" and ignore the mask.  They
 * are only used by the mini (ohos_lite) build, where floating-point exception
 * tracking is not required; code that relies on FE_* status will always take
 * the no-exception path.  Do not treat this file as a functional fenv
 * implementation and do not include it in standard-system builds.
 */

#include <fenv.h>

int fetestexcept(int mask)
{
    return 0;
}

int feclearexcept(int mask)
{
    return 0;
}
