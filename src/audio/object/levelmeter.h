/* This Source Code Form is subject to the terms of the Mozilla Public
 * License, v. 2.0. If a copy of the MPL was not distributed with this
 * file, You can obtain one at https://mozilla.org/MPL/2.0/. */

#pragma once

// Nap includes
#include <nap/resourceptr.h>

// Audio includes
#include <audio/core/nodeobject.h>
#include <audio/node/levelmeternode.h>

namespace nap
{

    namespace audio
    {

        /**
         * Multichannel level meter audio object: measures the amplitude of every channel of its
         * input signal and passes the signal through unprocessed.
         */
        using LevelMeter = ParallelNodeObject<LevelMeterNode>;

        /**
         * Instance of LevelMeter
         */
        using LevelMeterInstance = ParallelNodeObjectInstance<LevelMeterNode>;

    }

}
