#include "mylib.h"
/**
*  @file       mylib.c
*  @brief      mylib source
*  @author     zns
*  @date       02-09-2025

* Copyright (c) 2025 "NEO TECH" LLC
* 
* THIS SOFTWARE IS PROVIDED `AS IS` WITHOUT WARRANTY OF ANY KIND, EXPRESS OR IMPLIED.
* YOU MAY NOT USE, MODIFY, COPY, PUBLISH, DISTRIBUTE, SUBLICENSE, OR SELL THIS SOFTWARE
* WITHOUT PRIOR WRITTEN PERMISSION FROM THE AUTHOR.
*
* IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER LIABILITY,
* WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN
* CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.
*/

#include <stddef.h>

#include "mylib.h"


static const HW_Interface_t *hw = NULL;

int Lib_Init(const HW_Interface_t *hw_interface)
{
    if(hw_interface == NULL)
        return -1;
    hw = hw_interface;
    return 0;
}

void Lib_Process()
{
    if(hw == NULL)
        return;
    hw->toggle_pin();
    hw->delay_ms(50);
}
